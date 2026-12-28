// -[PXConfigUploadViewController dealloc] @ 0x10000409c (ProxyApp)
// zword pseudocode

struct s_10000409c_1 {
    uint64_t field_0;
    uint64_t field_8;
    uint8_t pad_10[0x20];
};
// assumes: aapcs64 at 3 calls with inferred arguments; a callee given a frame address touches only the object there; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[PXConfigUploadViewController dealloc]
uint64_t _PXConfigUploadViewController_dealloc(uint64_t x0) {
    extern uint64_t g_100752480;
    struct s_10000409c_1 local_30;
    extern int32_t g_1007530b8;
    uint64_t v1 = x0 + (uint64_t)g_1007530b8;
    uint64_t v2 = *(uint64_t*)v1;
    objc_msgSend_stop(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? stop] receiver class unknown */
    uint64_t v3 = *(uint64_t*)v1;
    *(uint64_t*)v1 = 0;
    objc_release(v3) /* arguments inferred */;
    uint64_t v4 = g_100752480;
    local_30.field_0 = x0;
    local_30.field_8 = v4;
    return objc_msgSendSuper2(&local_30, "dealloc") /* arguments inferred */; /* objc: [super dealloc] lookup from the superclass of PXConfigUploadViewController */
}

