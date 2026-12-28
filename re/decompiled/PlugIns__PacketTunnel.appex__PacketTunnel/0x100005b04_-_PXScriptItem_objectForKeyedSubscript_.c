// -[PXScriptItem objectForKeyedSubscript:] @ 0x100005b04 (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 8 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptItem objectForKeyedSubscript:]
uint64_t _PXScriptItem_objectForKeyedSubscript(uint64_t x0, uint64_t x1, uint64_t x2) {
    uint64_t v1 = objc_retain(x2) /* arguments inferred */;
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_kv(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self kv] self: instance of PXScriptItem or a subclass */
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_objectForKey(v2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? objectForKey:] receiver class unknown */
    objc_release(v1) /* arguments inferred */;
    objc_release(v2) /* arguments inferred */;
    return objc_autoreleaseReturnValue(v3) /* arguments inferred */; /* tail call */
}

