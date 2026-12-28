// -[TodayViewController lookupAddresses] @ 0x100007ca0 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 13 calls with inferred arguments; a callee given a frame address touches only the object there; saves of x26, x25, x24, x23, x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController lookupAddresses]
uint64_t _TodayViewController_lookupAddresses() {
    struct ifaddrs *local_60;
    uint64_t local_58;
    extern uint64_t g_1000c0448, g_1000c03f0;
    uint64_t v10, v11, v12, v13;
    const void *v9;
    struct ifaddrs *v3;
    struct ifaddrs *v4;
    local_58 = *(uint64_t*)&__stack_chk_guard /* 0x10009c0c8, import pointer */;
    uint32_t v1 = getifaddrs(&local_60);
    uint64_t v2 = objc_opt_new(g_1000c0448 /* NSMutableDictionary */) /* arguments inferred */;
    if (v1 == 0) {
        __chkstk_darwin(v2) /* arguments inferred */;
        v3 = local_60;
        if (v3 == 0) {
            v4 = 0;
        } else {
            do {
                if ((*(uint32_t*)((uint64_t)v3 + 0x10) & 9) == 1) {
                    uint64_t v5 = g_1000c03f0;
                    uint64_t v6 = objc_retainAutoreleasedReturnValue(objc_msgSend_stringWithUTF8String(v5 /* inferred receiver */ /* NSString */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSString stringWithUTF8String:] */
                    uint64_t v7 = *(uint64_t*)((uint64_t)v3 + 0x18);
                    if (v7 != 0) {
                        uint32_t v8 = *(uint8_t*)(v7 + 1);
                        if (v8 == 0x1e) {
                            v9 = v7 + 8;
                            v10 = 0x1e;
                            v11 = 0x2e;
                            if (inet_ntop(v10, v9, sp - 0x90, v11) != 0) {
                                v12 = g_1000c03f0;
                                v13 = objc_retainAutoreleasedReturnValue(objc_msgSend_stringWithUTF8String(v12 /* inferred receiver */ /* NSString */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSString stringWithUTF8String:] */
                                objc_msgSend_setObject_forKeyedSubscript(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(NSMutableDictionary instance) setObject:forKeyedSubscript:] receiver from objc_opt_new */
                                objc_release(v13) /* arguments inferred */;
                            }
                        } else if (v8 == 2) {
                            v9 = v7 + 4;
                            v10 = 2;
                            v11 = 0x10;
                            if (inet_ntop(v10, v9, sp - 0x90, v11) != 0) {
                                v12 = g_1000c03f0;
                                v13 = objc_retainAutoreleasedReturnValue(objc_msgSend_stringWithUTF8String(v12 /* inferred receiver */ /* NSString */ /* ... argument count unknown */)) /* arguments inferred */;
                                objc_msgSend_setObject_forKeyedSubscript(v2 /* inferred receiver */ /* ... argument count unknown */);
                                objc_release(v13) /* arguments inferred */;
                            }
                        }
                    }
                    objc_release(v6) /* arguments inferred */;
                }
                v3 = (struct ifaddrs *)*(uint64_t*)v3;
            } while (v3 != 0);
            v4 = local_60;
        }
        freeifaddrs(v4);
    }
    if (*(uint64_t*)&__stack_chk_guard /* 0x10009c0c8, import pointer */ != local_58) {
        __stack_chk_fail();
        __no_fallthrough(); /* inferred after call */
    }
    return _objc_autoreleaseReturnValue(v2); /* tail call */
}

