"""SSH credential discovery: sshpass passwords, SSH_PASSWORD env vars, private keys.

The goal is to find *usable* SSH credentials (host + user + password/key) that
let us log into a server. The most valuable finds are:

  1. ``sshpass -p "PASSWORD" ssh user@host`` — complete credentials on one line.
  2. ``SSH_PASSWORD=...`` + ``SSH_HOST=...`` in the same file (env/config).
  3. Private keys paired with a host in the same file (harder, best-effort).

We fetch the FULL file content (not just the search fragment) because private
keys are multi-line and env vars need their surrounding context.

Validation uses paramiko to actually attempt a connection. Only public,
routable hosts are kept (private IPs / localhost are useless as relays).
"""

from __future__ import annotations

import ipaddress
import logging
import re
from dataclasses import dataclass, field
from typing import Any

log = logging.getLogger(__name__)

# Quiet paramiko's noisy INFO logs (it logs every connection attempt).
logging.getLogger("paramiko").setLevel(logging.WARNING)
logging.getLogger("paramiko.transport").setLevel(logging.WARNING)

# ---- private key patterns (multi-line) -------------------------------------
# OpenSSH / RSA / EC / DSA private keys.
PRIVATE_KEY_RE = re.compile(
    r"-----BEGIN (?:OPENSSH |RSA |EC |DSA |ENCRYPTED )?PRIVATE KEY-----"
    r"[\s\S]*?"
    r"-----END (?:OPENSSH |RSA |EC |DSA |ENCRYPTED )?PRIVATE KEY-----"
)

# ---- sshpass: password + user@host on one line -----------------------------
# sshpass -p "PASSWORD" ssh user@host
# sshpass -p PASSWORD ssh ... user@host
# sshpass -p 'PASSWORD' ssh -o ... user@host
# sshpass -p PASSWORD ssh -o StrictHostKeyChecking=no -p 2222 user@host
SSHPASS_RE = re.compile(
    r"""sshpass\s+-p\s+['"]?([^\s'"]+)['"]?\s+ssh\s+.*?(\w+)@([\w.\-]+)"""
)

# ---- SSH_PASSWORD env var + host -------------------------------------------
# SSH_PASSWORD=xxx / export SSH_PASSWORD="xxx"
SSH_PASSWORD_RE = re.compile(
    r"""(?:export\s+)?SSH_PASSWORD\s*=\s*['"]?([^\s'"]+)['"]?"""
)
# SSH_HOST=xxx / HOST=xxx / an IP address
SSH_HOST_RE = re.compile(
    r"""(?:SSH_HOST|SERVER_HOST|HOST)\s*=\s*['"]?([\w.\-]+)['"]?"""
)
# A bare public IP or hostname with a user: ssh user@host
USER_HOST_RE = re.compile(r"""(\w+)@([\w.\-]+)""")

# ---- placeholders to skip --------------------------------------------------
PLACEHOLDER_USERNAMES = {"", "user", "username", "your_user", "youruser", "xxx", "todo", "example"}
PLACEHOLDER_PASSWORDS = {
    "password", "yourpassword", "your_password", "pass", "passwd", "pwd",
    "secret", "changeme", "change-me", "change_me", "example", "test",
    "123456", "admin", "root",
    "xxx", "todo", "placeholder", "$password", "$pass", "${password}",
    "{}", "[]", "()", "none", "null", "nil", "empty", "value", "key",
}


@dataclass
class SshCred:
    """A candidate SSH credential."""
    host: str
    port: int = 22
    username: str = ""
    cred_type: str = "password"  # "password" or "key"
    secret: str = ""             # the password or the private key text
    source: str = ""             # repo/path where we found it
    # populated after validation
    status: str = "pending"
    detail: str = ""

    def fingerprint(self) -> str:
        import hashlib
        raw = f"{self.host}:{self.port}|{self.username}|{self.cred_type}|{self.secret}"
        return hashlib.sha256(raw.encode()).hexdigest()[:32]


def is_public_host(host: str) -> bool:
    """Return True if the host is a public, routable IP or a real domain.

    Private IPs (10.x, 192.168.x, 172.16-31.x), localhost, and placeholder
    domains are not usable as relays.
    """
    host = host.strip().lower()
    if not host:
        return False
    # localhost / placeholder domains
    if host in {"localhost", "127.0.0.1", "0.0.0.0", "::1"}:
        return False
    if host.endswith((".local", ".lan", ".internal", ".example.com")):
        return False
    # IP address?
    try:
        ip = ipaddress.ip_address(host)
        return ip.is_global
    except ValueError:
        pass
    # Domain: must look like a real FQDN (not a placeholder)
    if not re.match(r"^[\w\-]+(\.[\w\-]+)+$", host):
        return False
    if host.endswith((".local", ".lan", ".internal", ".example", ".invalid")):
        return False
    # Avoid obvious placeholders (but keep myserver.com etc — validator prunes)
    if any(x in host for x in ("example.com", "example.org", "example.net",
                                "yourserver", "placeholder", "foo.com", "bar.com",
                                "test.com", "your-domain", "myserver.com", "mydomain.com")):
        return False
    return True


def _is_placeholder_value(value: str, kind: str) -> bool:
    v = value.strip().lower()
    if not v:
        return True
    if kind == "password":
        return v in PLACEHOLDER_PASSWORDS or v.startswith("$") or v.startswith("${")
    if kind == "username":
        return v in PLACEHOLDER_USERNAMES
    return False


def extract_from_text(text: str, source: str = "") -> list[SshCred]:
    """Extract candidate SSH credentials from full file text.

    Returns a list of SshCred (not yet validated). Deduplicates by fingerprint.
    """
    creds: list[SshCred] = []
    seen: set[str] = set()

    def add(cred: SshCred) -> None:
        fp = cred.fingerprint()
        if fp in seen:
            return
        # Filter placeholders
        if not is_public_host(cred.host):
            return
        if cred.cred_type == "password" and _is_placeholder_value(cred.secret, "password"):
            return
        if cred.cred_type == "key" and len(cred.secret) < 50:
            return  # too short to be a real key
        seen.add(fp)
        creds.append(cred)

    # 1) sshpass lines: password + user@host
    for m in SSHPASS_RE.finditer(text):
        password, username, host = m.group(1), m.group(2), m.group(3)
        if _is_placeholder_value(password, "password"):
            continue
        if _is_placeholder_value(username, "username"):
            username = "root"  # sshpass often omits; default to root
        add(SshCred(host=host, username=username, cred_type="password",
                    secret=password, source=source))

    # 2) SSH_PASSWORD env var + host in the same file
    pw_matches = SSH_PASSWORD_RE.findall(text)
    host_matches = SSH_HOST_RE.findall(text)
    # Also try user@host patterns
    userhost_matches = USER_HOST_RE.findall(text)
    if pw_matches:
        for pw in pw_matches:
            if _is_placeholder_value(pw, "password"):
                continue
            # Try to find a host
            host = host_matches[0] if host_matches else None
            username = ""
            if userhost_matches:
                # Use the first user@host as a hint
                username = userhost_matches[0][0]
            if host and not _is_placeholder_value(pw, "password"):
                add(SshCred(host=host, username=username or "root",
                            cred_type="password", secret=pw, source=source))

    # 3) Private keys: extract the key, look for a host in the same file
    for m in PRIVATE_KEY_RE.finditer(text):
        key_text = m.group(0)
        if len(key_text) < 100:
            continue
        # Look for user@host or ssh user@host nearby
        host = None
        username = ""
        # Try SSH_HOST / HOST env var
        hm = SSH_HOST_RE.search(text)
        if hm:
            host = hm.group(1)
        # Try user@host
        um = USER_HOST_RE.search(text)
        if um:
            username = um.group(1)
            if not host:
                host = um.group(2)
        if host:
            add(SshCred(host=host, username=username or "root",
                        cred_type="key", secret=key_text, source=source))

    return creds


# Common usernames to try if the primary one fails auth (e.g. when the source
# file used a placeholder or the account was renamed).
FALLBACK_USERNAMES = ["root", "ubuntu", "admin", "ec2-user", "deploy", "pi", "user"]


def _try_connect(cred: SshCred, username: str, timeout: int, paramiko) -> tuple[str, str]:
    """Attempt one connection. Returns (status, detail)."""
    client = paramiko.SSHClient()
    client.set_missing_host_key_policy(paramiko.AutoAddPolicy())
    try:
        kwargs: dict[str, Any] = {
            "hostname": cred.host,
            "port": cred.port,
            "username": username,
            "timeout": timeout,
            "banner_timeout": timeout,
            "auth_timeout": timeout,
            "allow_agent": False,
            "look_for_keys": False,
        }
        if cred.cred_type == "password":
            kwargs["password"] = cred.secret
        else:
            import io
            pkey = None
            # DSSKey was removed in paramiko 5.x; use getattr so older
            # versions still work and newer ones don't AttributeError.
            loaders = [paramiko.Ed25519Key.from_private_key,
                       paramiko.RSAKey.from_private_key,
                       paramiko.ECDSAKey.from_private_key]
            dss = getattr(paramiko, "DSSKey", None)
            if dss is not None:
                loaders.append(dss.from_private_key)
            for loader in loaders:
                try:
                    pkey = loader(io.StringIO(cred.secret))
                    break
                except Exception:
                    continue
            if pkey is None:
                return "error", "cannot parse private key"
            kwargs["pkey"] = pkey

        client.connect(**kwargs)
        stdin, stdout, stderr = client.exec_command("echo ok", timeout=timeout)
        out = stdout.read().decode(errors="replace").strip()
        client.close()
        if out == "ok":
            return "valid", "shell ok"
        return "valid", "connected (no echo)"
    except paramiko.AuthenticationException:
        return "auth_failed", "auth failed"
    except paramiko.SSHException as e:
        return "error", f"ssh error: {str(e)[:80]}"
    except OSError as e:
        return "error", f"connect: {str(e)[:80]}"
    except Exception as e:  # noqa: BLE001
        return "error", f"unexpected: {str(e)[:80]}"
    finally:
        try:
            client.close()
        except Exception:
            pass


def validate(cred: SshCred, timeout: int = 8) -> SshCred:
    """Attempt to connect to the host via SSH. Returns the cred with status set.

    If the primary username fails auth, tries a few common usernames (root,
    ubuntu, admin, ...). If the host is unreachable (timeout/refused), we stop
    early — more usernames won't help.
    """
    try:
        import paramiko
    except ImportError:
        cred.status = "error"
        cred.detail = "paramiko not installed"
        return cred

    # Try the primary username first, then fallbacks.
    usernames = [cred.username] + [u for u in FALLBACK_USERNAMES if u != cred.username]
    # Cap total attempts to avoid tripping fail2ban on the host.
    usernames = usernames[:4]

    last_status, last_detail = "error", "no attempt"
    for username in usernames:
        status, detail = _try_connect(cred, username, timeout, paramiko)
        if status == "valid":
            # Don't mutate cred.username (it would change the fingerprint and
            # break the DB update). Record the working username in detail.
            cred.status = "valid"
            cred.detail = f"{detail} (user={username})"
            return cred
        if status == "auth_failed":
            last_status, last_detail = "invalid", f"auth failed (user={username})"
            continue  # try next username
        # Connection-level error (timeout/refused/ssh): stop, more won't help.
        last_status, last_detail = "error", detail
        break

    cred.status = last_status
    cred.detail = last_detail
    return cred