// -[TodayViewController servers] @ 0x100006dd4 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 19 calls with inferred arguments; saves of x24, x23, x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController servers]
uint64_t _TodayViewController_servers(uint64_t x0) {
    uint64_t local_50, local_48;
    extern uint64_t g_1000c0400;
    extern int32_t g_1000c099c, g_1000c0998;
    uint64_t v4;
    local_50 = v9;
    local_48 = v8;
    uint64_t v1 = objc_msgSend_isServersNeeded(/* ... argument count unknown */); /* objc: [self isServersNeeded] self: instance of TodayViewController or a subclass */
    if ((v1 & 1) == 0) {
        uint64_t v2 = x0 + (uint64_t)g_1000c0998;
        uint64_t v3 = *(uint64_t*)v2;
        *(uint64_t*)v2 = 0;
        objc_release(v3) /* arguments inferred */;
        v4 = *(uint64_t*)&__NSArray0__ /* 0x10009c140, import pointer */;
        objc_storeStrong(x0 + (uint64_t)g_1000c099c, v4) /* arguments inferred */;
        return objc_retainAutoreleaseReturnValue(v4) /* arguments inferred */; /* tail call */
    }
    uint64_t v5 = x0 + (uint64_t)g_1000c099c;
    uint64_t v6 = *(uint64_t*)v5;
    if (objc_msgSend_count(v6 /* inferred receiver */ /* ... argument count unknown */) == 0) { /* objc: [? count] receiver class unknown */
        uint64_t v7 = g_1000c0400;
        uint64_t v8 = objc_retainAutoreleasedReturnValue(objc_msgSend_mainScreen(v7 /* inferred receiver */ /* UIScreen */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIScreen mainScreen] */
        CGRectGetHeight(objc_msgSend_bounds(v8 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? bounds] receiver class unknown */
        objc_release(v8) /* arguments inferred */;
        uint64_t v9 = objc_retainAutoreleasedReturnValue(objc_msgSend_widgetManager(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self widgetManager] self: instance of TodayViewController or a subclass */
        uint64_t v10 = objc_retainAutoreleasedReturnValue(objc_msgSend_currentServerId(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self currentServerId] self: instance of TodayViewController or a subclass */
        uint64_t v11 = objc_retainAutoreleasedReturnValue(objc_msgSend_fetchWidgetServers_uuid(v9 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? fetchWidgetServers:uuid:] receiver class unknown */
        uint64_t v12 = *(uint64_t*)v5;
        *(uint64_t*)v5 = v11;
        objc_release(v12) /* arguments inferred */;
        objc_release(v10) /* arguments inferred */;
        objc_release(v9) /* arguments inferred */;
    }
    v4 = *(uint64_t*)v5;
    return objc_retainAutoreleaseReturnValue(v4) /* arguments inferred */; /* tail call */
}

