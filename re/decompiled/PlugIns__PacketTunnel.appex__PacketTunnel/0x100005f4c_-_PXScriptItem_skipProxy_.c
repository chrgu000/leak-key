// -[PXScriptItem skipProxy] @ 0x100005f4c (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 9 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptItem skipProxy]
uint64_t _PXScriptItem_skipProxy() {
    uint64_t v3;
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_kv(/* ... argument count unknown */)) /* arguments inferred */; /* objc: [self kv] self: instance of PXScriptItem or a subclass */
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_objectForKeyedSubscript(v1 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? objectForKeyedSubscript:] receiver class unknown */
    objc_release(v1) /* arguments inferred */;
    if (objc_msgSend_length(v2 /* inferred receiver */ /* ... argument count unknown */) == 0) { /* objc: [? length] receiver class unknown */
        v3 = 0;
    } else {
        uint64_t v4 = objc_msgSend_isEqualToString(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? isEqualToString:] receiver class unknown */
        if ((v4 & 1) == 0) {
            v3 = objc_msgSend_isEqualToString(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? isEqualToString:] receiver class unknown */
        } else {
            v3 = 1;
        }
    }
    objc_release(v2) /* arguments inferred */;
    return v3;
}

