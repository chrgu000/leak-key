// -[TodayViewController switchValueChanged:] @ 0x10000947c (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 6 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController switchValueChanged:]
uint64_t _TodayViewController_switchValueChanged(uint64_t x0, uint64_t x1, uint64_t x2) {
    uint8_t local_28;
    uint64_t local_50, local_48, local_38, local_30;
    extern uint64_t g_1000c0478, g_10007b3c8;
    code_ptr_t local_40;
    uint64_t v1 = objc_retain(x2) /* arguments inferred */;
    uint64_t v2 = objc_msgSend_busy(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self busy] self: instance of TodayViewController or a subclass */
    if (!(v2 & 1)) {
        objc_msgSend_setBusy(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setBusy:] self: instance of TodayViewController or a subclass */
        uint8_t v3 = objc_msgSend_isOn(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? isOn] receiver class unknown */
        uint64_t v4 = g_1000c0478;
        local_50 = (uint64_t)&_NSConcreteStackBlock /* 0x10009c0b8, import pointer */;
        local_48 = g_10007b3c8;
        local_40 = sub_10000951c;
        local_38 = (uint64_t)&g_10009c4b0;
        local_28 = v3;
        local_30 = x0;
        objc_msgSend_loadAllFromPreferencesWithCompletionHandler(v4 /* inferred receiver */ /* NETunnelProviderManager */ /* ... argument count unknown */); /* objc: [NETunnelProviderManager loadAllFromPreferencesWithCompletionHandler:] */
    }
    return objc_release(v1) /* arguments inferred */;
}

