// -[TodayViewController init] @ 0x100004000 (PlugIns/Today.appex/Today)
// zword pseudocode

struct s_100004000_1 {
    uint64_t field_0;
    uint64_t field_8;
    uint8_t pad_10[0x20];
};
// assumes: aapcs64 at 7 calls with inferred arguments; a callee given a frame address touches only the object there; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController init]
uint64_t _TodayViewController_init(uint64_t x0) {
    extern uint64_t g_1000c07e8, g_1000c0380;
    struct s_100004000_1 local_30;
    uint64_t v1 = g_1000c07e8;
    local_30.field_0 = x0;
    local_30.field_8 = v1;
    uint64_t v2 = objc_msgSendSuper2(&local_30, "init") /* arguments inferred */; /* objc: [super init] lookup from the superclass of TodayViewController */
    if (v2 != 0) {
        objc_msgSend_setInBytes(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setInBytes:] receiver class unknown */
        objc_msgSend_setOutBytes(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setOutBytes:] receiver class unknown */
        uint64_t v3 = g_1000c0380;
        uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_defaultCenter(v3 /* inferred receiver */ /* NSNotificationCenter */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSNotificationCenter defaultCenter] */
        objc_msgSend_addObserver_selector_name_object(v4 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addObserver:selector:name:object:] receiver class unknown */
        objc_release(v4) /* arguments inferred */;
    }
    return v2;
}

