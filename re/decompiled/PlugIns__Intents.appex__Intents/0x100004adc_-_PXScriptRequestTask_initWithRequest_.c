// -[PXScriptRequestTask initWithRequest:] @ 0x100004adc (PlugIns/Intents.appex/Intents)
// zword pseudocode

struct s_100004adc_1 {
    uint64_t field_0;
    uint64_t field_8;
    uint8_t pad_10[0x20];
};
// assumes: aapcs64 at 4 calls with inferred arguments; a callee given a frame address touches only the object there; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptRequestTask initWithRequest:]
uint64_t _PXScriptRequestTask_initWithRequest(uint64_t x0, uint64_t x1, uint64_t x2) {
    extern uint64_t g_1002b10a0;
    struct s_100004adc_1 local_30;
    uint64_t v1 = objc_retain(x2) /* arguments inferred */;
    uint64_t v2 = g_1002b10a0;
    local_30.field_0 = x0;
    local_30.field_8 = v2;
    uint64_t v3 = objc_msgSendSuper2(&local_30, "init") /* arguments inferred */; /* objc: [super init] lookup from the superclass of PXScriptRequestTask */
    if (v3 != 0) objc_msgSend_setRequest(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setRequest:] receiver class unknown */
    objc_release(v1) /* arguments inferred */;
    return v3;
}

