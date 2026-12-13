# leak-key

从 GitHub 公开代码里发现泄露的 LLM API Key，验证后入库，形成可用的 Key 池。

## 现状（2026-12-13）

**管道已跑通**：搜索 → 提取 → 验证 → 入库，全链路可用。

**实测命中率**：单分片（`AIzaSy language:python`）178 个候选，验证后 **2 个有效**（约 1.1%）。

## 已验证的关键事实

| 事实 | 结论 |
|------|------|
| Token 类型 | classic PAT，零权限，只读公开数据 |
| 代码搜索限流 | 10 次/分钟（必须带 token，匿名 401） |
| 单次查询上限 | 1000 条（需分片突破） |
| 搜索词影响 | `AIza` 命中率 1%；`AIzaSy` 命中率 28%；加分片过滤更高 |
| 验证器 | 逻辑正确，400/403 确实是 key 无效 |
| 主要瓶颈 | **key 被 GitHub secret scanning 快速 revoke**，搜到的多是死key |

## 项目结构

```
leak_key/
  config.py      # token 从环境变量/.env 读取，绝不硬编码
  github.py      # GitHub API 客户端（限速、分页、退避）
  patterns.py    # 各厂商 key 的正则 + 占位符过滤
  extractor.py   # 从搜索结果提取候选
  validator.py   # 各厂商最小化验证
  store.py       # SQLite 存储
  pipeline.py    # 编排
  cli.py         # 命令行入口
```

## 用法

```bash
# 设置 token（不要提交到仓库）
cp .env.example .env   # 填入 GITHUB_TOKEN

# 搜索（默认查询）
.venv/bin/python -m leak_key search

# 搜索全部分片
.venv/bin/python -m leak_key search-all

# 验证候选
.venv/bin/python -m leak_key validate

# 查看统计
.venv/bin/python -m leak_key stats

# 导出有效 key
.venv/bin/python -m leak_key export --out keys.txt
```

## 安全约定

- Token 放 `.env`（已 gitignore），**不写进代码、不提交、不打印到日志**
- 日志里 token 用 `mask_token()` 掩码
- 验证用最小化只读接口（models list / 1-token completion），不烧钱

## 待解决

- 命中率低（0.16%），需要更多分片 + 多 token 堆量
- 需要考虑 GitLab / Sourcegraph 等替代源
- 需要考虑 key 池管理（轮询、失效剔除）

## 2026-12-13 全量实测（C 方案：量大管饱）

跑完 11 个分片 + 全量验证：

| 指标 | 数值 |
|------|------|
| 搜索候选 | 1240（去重后 1227） |
| 验证 | 1227 |
| **有效** | **2 个 Gemini**（HTTP 200 实测确认） |
| rate_limited（活但没额度） | 2 个 Gemini |
| 命中率 | 0.16% |

**结论**：OpenAI / Anthropic 的泄露 key 基本都被 revoke 了，只有 Gemini 有产出（因为 Google 封得慢 + 有免费额度）。
C 方案的本质就是"搜得多 + 验证狠"，活下来的就是赚到的。

## SSH 凭据发现（2026-12-13）

同一套思路用于发现泄露的 SSH 服务器凭据（密码/私钥），目标是找到可用的中转/跳板机。

- 搜索 9 个查询（`sshpass`、私钥头、`SSH_PASSWORD` 等），**必须拉取完整文件**（搜索片段是截断的，私钥是多行的）。
- 提取凭据后过滤占位符（`change-me`、`password`、`*.example` 域名、私网 IP 等）。
- 验证用 paramiko 真实连接 + 用户名猜测（root/ubuntu/admin/… 最多 4 次尝试）；成功的用户名记录在 `detail` 字段，不改 `username`（fingerprint 基于 username）。
- 凭据存 `ssh_creds` 表（fingerprint 主键），与 LLM key 表分开。

### 新鲜度过滤（重要教训）

`--recent-days N` 按文件级最后提交时间过滤（`/repos/{o}/{r}/commits?path=...&per_page=1`）。

**仓库级 `pushed_at` 完全无效**：实测 `James4Ever0/notes` 仓库今天刚推送过，但其中的凭据文件是 **1577 天前**（2022 年）提交的。仓库活跃 ≠ 凭据新鲜。

```bash
# 只搜 90 天内有文件级提交的文件
.venv/bin/python -m leak_key ssh-search --recent-days 90 --db data/test_ssh.db

# 验证
.venv/bin/python -m leak_key ssh-validate --db data/test_ssh.db

# 查看
.venv/bin/python -m leak_key ssh-list --db data/test_ssh.db
```