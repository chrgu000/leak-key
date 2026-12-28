// -[TodayViewController dealloc] @ 0x10000694c (PlugIns/Today.appex/Today)
// zword pseudocode

struct s_10000694c_1 {
    uint64_t field_0;
    uint64_t field_8;
    uint8_t pad_10[0x20];
};
// assumes: aapcs64 at 9 calls with inferred arguments; a callee given a frame address touches only the object there; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController dealloc]
uint64_t _TodayViewController_dealloc(uint64_t x0) {
    extern uint64_t g_1000c0380, g_1000c03f8, g_1000c07e8;
    struct s_10000694c_1 local_30;
    uint64_t v1 = g_1000c0380;
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_defaultCenter(v1 /* inferred receiver */ /* NSNotificationCenter */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSNotificationCenter defaultCenter] */
    objc_msgSend_removeObserver(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? removeObserver:] receiver class unknown */
    objc_release(v2) /* arguments inferred */;
    uint64_t v3 = g_1000c03f8;
    uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedInstance(v3 /* inferred receiver */ /* PXNetworkUsage */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXNetworkUsage sharedInstance] */
    objc_msgSend_save(v4 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? save] receiver class unknown */
    objc_release(v4) /* arguments inferred */;
    uint64_t v5 = g_1000c07e8;
    local_30.field_0 = x0;
    local_30.field_8 = v5;
    return objc_msgSendSuper2(&local_30, "dealloc") /* arguments inferred */; /* objc: [super dealloc] lookup from the superclass of TodayViewController */
}

