// +[PXScriptItem cronScriptWithPath:] @ 0x100004eec (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 11 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: +[PXScriptItem cronScriptWithPath:]
uint64_t _PXScriptItem_cronScriptWithPath(uint64_t x0, uint64_t x1, uint64_t x2) {
    uint64_t local_38, local_68, local_60, local_50, local_48, local_58, local_40;
    extern uint64_t g_1007e0710, g_1007e0718, g_1007e0720;
    local_38 = *(uint64_t*)&__stack_chk_guard /* 0x100728198, import pointer */;
    uint64_t v1 = g_1007e0710;
    uint64_t v2 = objc_retain(x2) /* arguments inferred */;
    uint64_t v3 = objc_alloc(v1 /* PXScriptItem */) /* arguments inferred */;
    local_68 = (uint64_t)CFSTR("type") /* 0x100745260 */;
    local_60 = (uint64_t)CFSTR("script-path") /* 0x1007452a0 */;
    local_50 = (uint64_t)CFSTR("cron") /* 0x100745280 */;
    local_48 = v2;
    local_58 = (uint64_t)CFSTR("timeout") /* 0x1007452c0 */;
    uint64_t v4 = g_1007e0718;
    uint64_t v5 = objc_retainAutoreleasedReturnValue(objc_msgSend_numberWithInt(v4 /* inferred receiver */ /* NSNumber */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSNumber numberWithInt:] */
    local_40 = v5;
    uint64_t v6 = g_1007e0720;
    uint64_t v7 = objc_retainAutoreleasedReturnValue(objc_msgSend_dictionaryWithObjects_forKeys_count(v6 /* inferred receiver */ /* NSDictionary */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSDictionary dictionaryWithObjects:forKeys:count:] */
    objc_release(v2) /* arguments inferred */;
    uint64_t v8 = objc_msgSend_initWithDictionary(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(PXScriptItem instance) initWithDictionary:] receiver from objc_alloc */
    objc_release(v7) /* arguments inferred */;
    objc_release(v5) /* arguments inferred */;
    if (*(uint64_t*)&__stack_chk_guard /* 0x100728198, import pointer */ != local_38) {
        __stack_chk_fail();
        __no_fallthrough(); /* inferred after call */
    }
    return objc_autoreleaseReturnValue(v8) /* arguments inferred */; /* tail call */
}

