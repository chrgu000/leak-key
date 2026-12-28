// -[PXScriptItem argument] @ 0x1000061c0 (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 7 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptItem argument]
uint64_t _PXScriptItem_argument() {
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_kv(/* ... argument count unknown */)) /* arguments inferred */; /* objc: [self kv] self: instance of PXScriptItem or a subclass */
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_objectForKeyedSubscript(v1 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? objectForKeyedSubscript:] receiver class unknown */
    uint64_t v3 = v2 == 0 ? (uint64_t)CFSTR("") /* 0x100745460 */ : v2;
    objc_retainAutoreleaseReturnValue(v3) /* arguments inferred */;
    objc_release(v2) /* arguments inferred */;
    objc_release(v1) /* arguments inferred */;
    return v3;
}

