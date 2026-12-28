// -[PXConfigUploadViewController init] @ 0x100004000 (ProxyApp)
// zword pseudocode

struct s_100004000_1 {
    uint64_t field_0;
    uint64_t field_8;
    uint8_t pad_10[0x30];
};
// assumes: aapcs64 at 8 calls with inferred arguments; a callee given a frame address touches only the object there; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXConfigUploadViewController init]
uint64_t _PXConfigUploadViewController_init(uint64_t x0) {
    extern uint64_t g_100752480, g_100751018;
    struct s_100004000_1 local_40;
    uint64_t v1 = g_100752480;
    local_40.field_0 = x0;
    local_40.field_8 = v1;
    uint64_t v2 = objc_msgSendSuper2(&local_40, "init") /* arguments inferred */; /* objc: [super init] lookup from the superclass of PXConfigUploadViewController */
    if (v2 != 0) {
        uint64_t v3 = g_100751018;
        uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedInstance(v3 /* inferred receiver */ /* PXBundle */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXBundle sharedInstance] */
        uint64_t v5 = objc_retainAutoreleasedReturnValue(objc_msgSend_localizedStringForKey(v4 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? localizedStringForKey:] receiver class unknown */
        objc_msgSend_setTitle(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setTitle:] receiver class unknown */
        objc_release(v5) /* arguments inferred */;
        objc_release(v4) /* arguments inferred */;
    }
    return v2;
}

