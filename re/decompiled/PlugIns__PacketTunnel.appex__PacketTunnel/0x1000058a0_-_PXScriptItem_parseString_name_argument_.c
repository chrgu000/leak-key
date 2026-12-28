// -[PXScriptItem parseString:name:argument:] @ 0x1000058a0 (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 16 calls with inferred arguments; saves of x24, x23, x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptItem parseString:name:argument:]
uint64_t _PXScriptItem_parseString_name_argument(uint64_t x0, uint64_t x1, uint64_t x2, uint64_t x3, uint64_t x4) {
    extern uint64_t g_1007e0730;
    uint64_t v1 = objc_retain(x2) /* arguments inferred */;
    uint64_t v2 = objc_retain(x4) /* arguments inferred */;
    uint64_t v3 = g_1007e0730;
    uint64_t v4 = objc_retain(x3) /* arguments inferred */;
    uint64_t v5 = objc_opt_new(v3 /* NSMutableDictionary */) /* arguments inferred */;
    objc_msgSend_parseWithMap_string(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self parseWithMap:string:] self: instance of PXScriptItem or a subclass */
    uint64_t v6 = objc_retainAutoreleasedReturnValue(objc_msgSend_objectForKeyedSubscript(v5 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [(NSMutableDictionary instance) objectForKeyedSubscript:] receiver from objc_opt_new */
    objc_release(v6) /* arguments inferred */;
    if (v6 == 0) {
        objc_msgSend_parseWithMap_string_name(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self parseWithMap:string:name:] self: instance of PXScriptItem or a subclass */
    } else {
        objc_msgSend_setObject_forKeyedSubscript(v5 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(NSMutableDictionary instance) setObject:forKeyedSubscript:] receiver from objc_opt_new */
    }
    objc_release(v4) /* arguments inferred */;
    if (v2 != 0 && objc_msgSend_length(v2 /* inferred receiver */ /* ... argument count unknown */) != 0) objc_msgSend_setObject_forKeyedSubscript(v5 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? length] receiver class unknown */ /* objc: [(NSMutableDictionary instance) setObject:forKeyedSubscript:] receiver from objc_opt_new */
    objc_release(v2) /* arguments inferred */;
    objc_release(v1) /* arguments inferred */;
    return objc_autoreleaseReturnValue(v5) /* arguments inferred */; /* tail call */
}

