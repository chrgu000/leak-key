// -[PXConfigUploadViewController viewDidLoad] @ 0x1000040f8 (ProxyApp)
// zword pseudocode

struct s_1000040f8_1 {
    uint64_t field_0;
    uint64_t field_8;
    uint8_t pad_10[0x30];
};
// assumes: aapcs64 at 13 calls with inferred arguments; a callee given a frame address touches only the object there; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXConfigUploadViewController viewDidLoad]
uint64_t _PXConfigUploadViewController_viewDidLoad(uint64_t x0) {
    extern uint64_t g_100752480, g_100751020, g_100751028, g_100751018;
    struct s_1000040f8_1 local_40;
    extern int32_t g_1007530b8;
    uint64_t v1 = g_100752480;
    local_40.field_0 = x0;
    local_40.field_8 = v1;
    objc_msgSendSuper2(&local_40, "viewDidLoad") /* arguments inferred */; /* objc: [super viewDidLoad] lookup from the superclass of PXConfigUploadViewController */
    uint64_t v2 = objc_alloc_init(g_100751020 /* PXConfigWebUploader */) /* arguments inferred */;
    uint64_t v3 = x0 + (uint64_t)g_1007530b8;
    uint64_t v4 = *(uint64_t*)v3;
    *(uint64_t*)v3 = v2;
    objc_release(v4) /* arguments inferred */;
    uint64_t v5 = *(uint64_t*)v3;
    objc_msgSend_setDelegate(v5 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setDelegate:] receiver class unknown */
    uint64_t v6 = *(uint64_t*)v3;
    uint64_t v7 = objc_msgSend_startWithPort_bonjourName(v6 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? startWithPort:bonjourName:] receiver class unknown */
    if (!(v7 & 1)) {
        uint64_t v8 = g_100751028;
        uint64_t v9 = g_100751018;
        uint64_t v10 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedInstance(v9 /* inferred receiver */ /* PXBundle */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXBundle sharedInstance] */
        uint64_t v11 = objc_retainAutoreleasedReturnValue(objc_msgSend_localizedStringForKey(v10 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? localizedStringForKey:] receiver class unknown */
        objc_msgSend_showErrorWithStatus(v8 /* inferred receiver */ /* SVProgressHUD */ /* ... argument count unknown */); /* objc: [SVProgressHUD showErrorWithStatus:] */
        objc_release(v11) /* arguments inferred */;
        objc_release(v10) /* arguments inferred */;
    }
    return objc_msgSend_setupTableViewManager(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setupTableViewManager] self: instance of PXConfigUploadViewController or a subclass */
}

