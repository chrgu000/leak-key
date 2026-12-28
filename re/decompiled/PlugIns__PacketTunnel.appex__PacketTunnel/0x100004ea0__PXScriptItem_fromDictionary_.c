// +[PXScriptItem fromDictionary:] @ 0x100004ea0 (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 5 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: +[PXScriptItem fromDictionary:]
uint64_t _PXScriptItem_fromDictionary(uint64_t x0, uint64_t x1, uint64_t x2) {
    extern uint64_t g_1007e0710;
    uint64_t v1 = g_1007e0710;
    uint64_t v2 = objc_retain(x2) /* arguments inferred */;
    uint64_t v3 = objc_alloc(v1 /* PXScriptItem */) /* arguments inferred */;
    uint64_t v4 = objc_msgSend_initWithDictionary(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(PXScriptItem instance) initWithDictionary:] receiver from objc_alloc */
    objc_release(v2) /* arguments inferred */;
    return objc_autoreleaseReturnValue(v4) /* arguments inferred */; /* tail call */
}

