// -[TodayViewController viewWillDisappear:] @ 0x1000068ec (PlugIns/Today.appex/Today)
// zword pseudocode

struct s_1000068ec_1 {
    uint64_t field_0;
    uint64_t field_8;
    uint8_t pad_10[0x20];
};
// assumes: aapcs64 at 5 calls with inferred arguments; a callee given a frame address touches only the object there; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController viewWillDisappear:]
uint64_t _TodayViewController_viewWillDisappear(uint64_t x0) {
    extern uint64_t g_1000c07e8, g_1000c03e8;
    struct s_1000068ec_1 local_30;
    uint64_t v1 = g_1000c07e8;
    local_30.field_0 = x0;
    local_30.field_8 = v1;
    objc_msgSendSuper2(&local_30, "viewWillDisappear:") /* arguments inferred */; /* objc: [super viewWillDisappear:] lookup from the superclass of TodayViewController */
    uint64_t v2 = g_1000c03e8;
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedInstance(v2 /* inferred receiver */ /* PXNetworkUsageMonitor */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXNetworkUsageMonitor sharedInstance] */
    objc_msgSend_suspend(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? suspend] receiver class unknown */
    return objc_release(v3) /* arguments inferred */;
}

