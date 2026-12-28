// -[PXScriptItem setObject:forKeyedSubscript:] @ 0x100005b70 (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 12 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptItem setObject:forKeyedSubscript:]
uint64_t _PXScriptItem_setObject_forKeyedSubscript(uint64_t *x0, uint64_t x1, uint64_t x2, uint64_t x3) {
    uint64_t v1 = objc_retain(x2) /* arguments inferred */;
    uint64_t v2 = objc_retain(x3) /* arguments inferred */;
    if (x0[4] == 0) {
        uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_kv(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self kv] self: instance of PXScriptItem or a subclass */
        uint64_t v4 = objc_msgSend_mutableCopy(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? mutableCopy] receiver class unknown */
        uint64_t v5 = x0[4];
        x0[4] = v4;
        objc_release(v5) /* arguments inferred */;
        objc_release(v3) /* arguments inferred */;
        objc_msgSend_setKv(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setKv:] self: instance of PXScriptItem or a subclass */
    }
    uint64_t v6 = x0[4];
    if (v1 == 0) {
        objc_msgSend_removeObjectForKey(v6 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? removeObjectForKey:] receiver class unknown */
    } else {
        objc_msgSend_setObject_forKeyedSubscript(v6 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setObject:forKeyedSubscript:] receiver class unknown */
    }
    objc_release(v2) /* arguments inferred */;
    return objc_release(v1) /* arguments inferred */; /* tail call */
}

