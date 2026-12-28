// -[PXScriptItem initWithDictionary:] @ 0x100004dfc (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 10 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptItem initWithDictionary:]
uint64_t _PXScriptItem_initWithDictionary(uint64_t x0, uint64_t x1, uint64_t x2) {
    uint64_t v1 = objc_retain(x2) /* arguments inferred */;
    uint64_t v2 = objc_msgSend_init(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self init] self: instance of PXScriptItem or a subclass */
    if (v2 != 0) {
        objc_msgSend_setKv(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setKv:] receiver class unknown */
        uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_objectForKeyedSubscript(v1 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? objectForKeyedSubscript:] receiver class unknown */
        objc_release(v3) /* arguments inferred */;
        if (v3 != 0) {
            uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_objectForKeyedSubscript(v1 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? objectForKeyedSubscript:] receiver class unknown */
            uint64_t v5 = *(uint64_t*)(v2 + 0x48);
            *(uint64_t*)(v2 + 0x48) = v4;
            objc_release(v5) /* arguments inferred */;
        }
    }
    objc_release(v1) /* arguments inferred */;
    return v2;
}

