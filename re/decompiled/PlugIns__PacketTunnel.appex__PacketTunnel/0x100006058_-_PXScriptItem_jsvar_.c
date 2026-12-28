// -[PXScriptItem jsvar] @ 0x100006058 (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 16 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptItem jsvar]
uint64_t _PXScriptItem_jsvar(uint64_t *x0) {
    uint64_t v4;
    uint64_t v1 = x0[8];
    if (v1 == 0) {
        uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_type(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self type] self: instance of PXScriptItem or a subclass */
        uint32_t v3 = objc_msgSend_hasPrefix(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? hasPrefix:] receiver class unknown */
        objc_release(v2) /* arguments inferred */;
        v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_type(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self type] self: instance of PXScriptItem or a subclass */
        if (v3 != 0) {
            uint64_t v5 = objc_retainAutoreleasedReturnValue(objc_msgSend_substringFromIndex(v4 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? substringFromIndex:] receiver class unknown */
            uint64_t v6 = x0[8];
            x0[8] = v5;
            objc_release(v6) /* arguments inferred */;
        } else {
            uint32_t v7 = objc_msgSend_hasPrefix(v4 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? hasPrefix:] receiver class unknown */
            objc_release(v4) /* arguments inferred */;
            if (v7 == 0) {
                uint64_t v8 = objc_retainAutoreleasedReturnValue(objc_msgSend_type(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self type] self: instance of PXScriptItem or a subclass */
                v4 = x0[8];
                x0[8] = v8;
            } else {
                v4 = x0[8];
                x0[8] = (uint64_t)CFSTR("request") /* 0x100745540 */;
            }
        }
        objc_release(v4) /* arguments inferred */;
        v1 = x0[8];
    }
    return objc_autoreleaseReturnValue(objc_retain(v1) /* arguments inferred */) /* arguments inferred */; /* tail call */
}

