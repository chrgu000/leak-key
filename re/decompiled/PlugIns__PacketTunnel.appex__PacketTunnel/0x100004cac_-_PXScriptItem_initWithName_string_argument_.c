// -[PXScriptItem initWithName:string:argument:] @ 0x100004cac (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 11 calls with inferred arguments; saves of x24, x23, x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptItem initWithName:string:argument:]
uint64_t _PXScriptItem_initWithName_string_argument(uint64_t x0, uint64_t x1, uint64_t x2, uint64_t x3, uint64_t x4) {
    uint64_t v1 = objc_retain(x2) /* arguments inferred */;
    uint64_t v2 = objc_retain(x3) /* arguments inferred */;
    uint64_t v3 = objc_retain(x4) /* arguments inferred */;
    uint64_t v4 = objc_msgSend_init(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self init] self: instance of PXScriptItem or a subclass */
    if (v4 != 0) {
        uint64_t v5 = objc_retainAutoreleasedReturnValue(objc_msgSend_parseString_name_argument(v4 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? parseString:name:argument:] receiver class unknown */
        objc_msgSend_setKv(v4 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setKv:] receiver class unknown */
        objc_release(v5) /* arguments inferred */;
    }
    objc_release(v3) /* arguments inferred */;
    objc_release(v2) /* arguments inferred */;
    objc_release(v1) /* arguments inferred */;
    return v4;
}

