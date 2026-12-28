// -[PXScriptItem toggle] @ 0x100005ec8 (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 8 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptItem toggle]
uint64_t _PXScriptItem_toggle(uint64_t x0) {
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_kv(/* ... argument count unknown */)) /* arguments inferred */; /* objc: [self kv] self: instance of PXScriptItem or a subclass */
    uint64_t v2 = objc_msgSend_mutableCopy(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? mutableCopy] receiver class unknown */
    objc_release(v1) /* arguments inferred */;
    objc_msgSend_isEnabled(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self isEnabled] self: instance of PXScriptItem or a subclass */
    objc_msgSend_setObject_forKeyedSubscript(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setObject:forKeyedSubscript:] receiver class unknown */
    objc_msgSend_setKv(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setKv:] self: instance of PXScriptItem or a subclass */
    return objc_release(v2) /* arguments inferred */; /* tail call */
}

