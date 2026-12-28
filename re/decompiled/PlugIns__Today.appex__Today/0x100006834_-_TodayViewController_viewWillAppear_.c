// -[TodayViewController viewWillAppear:] @ 0x100006834 (PlugIns/Today.appex/Today)
// zword pseudocode

struct s_100006834_1 {
    uint64_t field_0;
    uint64_t field_8;
    uint8_t pad_10[0x20];
};
// assumes: aapcs64 at 14 calls with inferred arguments; a callee given a frame address touches only the object there; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController viewWillAppear:]
uint64_t _TodayViewController_viewWillAppear(uint64_t x0) {
    extern uint64_t g_1000c07e8, g_1000c03e0, g_1000c03f8;
    struct s_100006834_1 local_30;
    uint64_t v1 = g_1000c07e8;
    local_30.field_0 = x0;
    local_30.field_8 = v1;
    objc_msgSendSuper2(&local_30, "viewWillAppear:") /* arguments inferred */; /* objc: [super viewWillAppear:] lookup from the superclass of TodayViewController */
    if ((uint32_t)sub_100025f0c(objc_msgSend_updateSwitchEnabled(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */ != 0) { /* objc: [self updateSwitchEnabled] self: instance of TodayViewController or a subclass */
        uint64_t v2 = g_1000c03e0;
        uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedInstance(v2 /* inferred receiver */ /* PXServerNotify */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXServerNotify sharedInstance] */
        objc_msgSend_notify(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? notify] receiver class unknown */
        objc_release(v3) /* arguments inferred */;
    }
    if ((uint32_t)objc_msgSend_viewDidAppeared(x0 /* inferred receiver */ /* ... argument count unknown */) != 0) objc_msgSend_reloadServers(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self viewDidAppeared] self: instance of TodayViewController or a subclass */ /* objc: [self reloadServers] self: instance of TodayViewController or a subclass */
    uint64_t v4 = g_1000c03f8;
    uint64_t v5 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedInstance(v4 /* inferred receiver */ /* PXNetworkUsage */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXNetworkUsage sharedInstance] */
    objc_msgSend_resume(v5 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? resume] receiver class unknown */
    objc_release(v5) /* arguments inferred */;
    return objc_msgSend_setViewDidAppeared(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setViewDidAppeared:] self: instance of TodayViewController or a subclass */
}

