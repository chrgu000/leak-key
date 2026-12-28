// -[PXConfigUploadViewController setupTableViewManager] @ 0x1000041e4 (ProxyApp)
// zword pseudocode

struct s_1000041e4_1 {
    uint64_t field_0;
    uint64_t field_8;
    uint8_t pad_10[0x60];
};
// assumes: aapcs64 at 65 calls with inferred arguments; a callee given a frame address touches only the object there; saves of x28, x27, x26, x25, x24, x23, x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXConfigUploadViewController setupTableViewManager]
uint64_t _PXConfigUploadViewController_setupTableViewManager(uint64_t x0) {
    uint64_t local_b0, local_a0, local_98, local_88;
    extern uint64_t g_100752480, g_100751030, g_100751038, g_100751018, g_100751040, g_1004e9000, g_100751050, g_100751058;
    code_ptr_t local_90;
    struct s_1000041e4_1 local_70;
    uint64_t v1 = g_100752480;
    local_70.field_0 = x0;
    local_70.field_8 = v1;
    objc_msgSendSuper2(&local_70, "setupTableViewManager") /* arguments inferred */; /* objc: [super setupTableViewManager] lookup from the superclass of PXConfigUploadViewController */
    uint64_t v2 = g_100751030;
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_section(v2 /* inferred receiver */ /* RETableViewSection */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [RETableViewSection section] */
    uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_tableViewManager(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self tableViewManager] self: instance of PXConfigUploadViewController or a subclass */
    objc_msgSend_addSection(v4 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addSection:] receiver class unknown */
    objc_release(v4) /* arguments inferred */;
    uint64_t v5 = g_100751038;
    uint64_t v6 = g_100751018;
    uint64_t v7 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedInstance(v6 /* inferred receiver */ /* PXBundle */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXBundle sharedInstance] */
    uint64_t v8 = objc_retainAutoreleasedReturnValue(objc_msgSend_localizedStringForKey(v7 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? localizedStringForKey:] receiver class unknown */
    uint64_t v9 = objc_retainAutoreleasedReturnValue(objc_msgSend_itemWithTitle(v5 /* inferred receiver */ /* RETableViewItem */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [RETableViewItem itemWithTitle:] */
    objc_release(v8) /* arguments inferred */;
    objc_release(v7) /* arguments inferred */;
    objc_msgSend_addItem(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addItem:] receiver class unknown */
    uint64_t v10 = g_100751040;
    uint64_t v11 = g_100751018;
    uint64_t v12 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedInstance(v11 /* inferred receiver */ /* PXBundle */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXBundle sharedInstance] */
    uint64_t v13 = objc_retainAutoreleasedReturnValue(objc_msgSend_localizedStringForKey(v12 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? localizedStringForKey:] receiver class unknown */
    uint64_t v14 = objc_retainAutoreleasedReturnValue(objc_msgSend_webUploader(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self webUploader] self: instance of PXConfigUploadViewController or a subclass */
    uint64_t v15 = objc_retainAutoreleasedReturnValue(objc_msgSend_serverURL(v14 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? serverURL] receiver class unknown */
    local_b0 = v15;
    uint64_t v16 = objc_retainAutoreleasedReturnValue(objc_msgSend_stringWithFormat(v10 /* inferred receiver */ /* NSString */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSString stringWithFormat:] */
    objc_release(v15) /* arguments inferred */;
    objc_release(v14) /* arguments inferred */;
    objc_release(v13) /* arguments inferred */;
    objc_release(v12) /* arguments inferred */;
    uint64_t v17 = g_100751038;
    uint64_t v18 = objc_retainAutoreleasedReturnValue(objc_msgSend_itemWithTitle(v17 /* inferred receiver */ /* RETableViewItem */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [RETableViewItem itemWithTitle:] */
    objc_release(v9) /* arguments inferred */;
    objc_initWeak(sp - 0x78, x0) /* arguments inferred */;
    local_a0 = (uint64_t)&_NSConcreteStackBlock /* 0x100688420, import pointer */;
    local_98 = g_1004e9000;
    local_90 = sub_100004570;
    local_88 = (uint64_t)&g_100688630;
    objc_copyWeak(sp - 0x80, sp - 0x78) /* arguments inferred */;
    objc_msgSend_setCopyHandler(v18 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setCopyHandler:] receiver class unknown */
    objc_msgSend_addItem(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addItem:] receiver class unknown */
    uint64_t v19 = g_100751038;
    uint64_t v20 = g_100751018;
    uint64_t v21 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedInstance(v20 /* inferred receiver */ /* PXBundle */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXBundle sharedInstance] */
    uint64_t v22 = objc_retainAutoreleasedReturnValue(objc_msgSend_localizedStringForKey(v21 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? localizedStringForKey:] receiver class unknown */
    uint64_t v23 = objc_retainAutoreleasedReturnValue(objc_msgSend_itemWithTitle(v19 /* inferred receiver */ /* RETableViewItem */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [RETableViewItem itemWithTitle:] */
    objc_release(v18) /* arguments inferred */;
    objc_release(v22) /* arguments inferred */;
    objc_release(v21) /* arguments inferred */;
    objc_msgSend_addItem(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addItem:] receiver class unknown */
    uint64_t v24 = objc_alloc(g_100751050 /* PXWifiView */) /* arguments inferred */;
    uint64_t v25 = objc_msgSend_initWithFrame(v24 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(PXWifiView instance) initWithFrame:] receiver from objc_alloc */
    uint64_t v26 = g_100751058;
    uint64_t v27 = objc_retainAutoreleasedReturnValue(objc_msgSend_colorWithRed_green_blue_alpha(v26 /* inferred receiver */ /* UIColor */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIColor colorWithRed:green:blue:alpha:] */
    objc_msgSend_setTintColor(v25 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setTintColor:] receiver class unknown */
    objc_release(v27) /* arguments inferred */;
    objc_msgSend_setSize(v25 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setSize:] receiver class unknown */
    uint64_t v28 = objc_retainAutoreleasedReturnValue(objc_msgSend_tableView(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self tableView] self: instance of PXConfigUploadViewController or a subclass */
    objc_msgSend_setTableHeaderView(v28 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setTableHeaderView:] receiver class unknown */
    objc_release(v28) /* arguments inferred */;
    objc_msgSend_startAnimating(v25 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? startAnimating] receiver class unknown */
    objc_release(v25) /* arguments inferred */;
    objc_destroyWeak(sp - 0x80) /* arguments inferred */;
    objc_destroyWeak(sp - 0x78) /* arguments inferred */;
    objc_release(v16) /* arguments inferred */;
    objc_release(v23) /* arguments inferred */;
    return objc_release(v3) /* arguments inferred */;
}
// landing pad 0x10000454c: cleanup code of this function that only an exception reaches, shown as a routine of its own
// observed: the LSDA at 0x1005e1ddc names this landing pad, with no action (cleanup), for the calls in 0x1000043c8..0x1000043d4 (call-site record at file offset 0x5e1de5, bytes e4030ce80600)
// inferred (Itanium C++ ABI, libunwind): the personality enters here when an exception unwinds through one of those calls; x0 is the exception object and x1 the selector, sp, x29, x19 to x28 and d8 to d15 hold their values at that call, as the unwinder restores them, and every other register is undefined: the routine is partial if it reads one before writing it. A register shown by its name holds that entry value
// assumes: aapcs64 at 3 calls with inferred arguments
void landing_pad_10000454c(uint64_t x0) {
    objc_destroyWeak(x26 + 0x20) /* arguments inferred */;
    objc_destroyWeak(sp + 0x38) /* arguments inferred */;
    _Unwind_Resume(x0) /* arguments inferred */;
    __no_fallthrough(); /* inferred after call */
}
// landing pad 0x100004550: cleanup code of this function that only an exception reaches, shown as a routine of its own
// observed: the LSDA at 0x1005e1ddc names this landing pad, with no action (cleanup), for the calls in 0x1000043d4..0x100004424 (call-site record at file offset 0x5e1deb, bytes f00350ec0600), 0x100004440..0x10000444c (call-site record at file offset 0x5e1df6, bytes dc040cec0600)
// inferred (Itanium C++ ABI, libunwind): the personality enters here when an exception unwinds through one of those calls; x0 is the exception object and x1 the selector, sp, x29, x19 to x28 and d8 to d15 hold their values at that call, as the unwinder restores them, and every other register is undefined: the routine is partial if it reads one before writing it. A register shown by its name holds that entry value
// assumes: aapcs64 at 3 calls with inferred arguments
void landing_pad_100004550(uint64_t x0) {
    objc_destroyWeak(x26 + 0x20) /* arguments inferred */;
    objc_destroyWeak(sp + 0x38) /* arguments inferred */;
    _Unwind_Resume(x0) /* arguments inferred */;
    __no_fallthrough(); /* inferred after call */
}
// landing pad 0x100004554: cleanup code of this function that only an exception reaches, shown as a routine of its own
// observed: the LSDA at 0x1005e1ddc names this landing pad, with no action (cleanup), for the calls in 0x100004454..0x1000044b8 (call-site record at file offset 0x5e1dfc, bytes f00464f00600), 0x1000044c0..0x1000044ec (call-site record at file offset 0x5e1e07, bytes dc052cf00600), 0x1000044f4..0x1000044fc (call-site record at file offset 0x5e1e12, bytes 900608f00600)
// inferred (Itanium C++ ABI, libunwind): the personality enters here when an exception unwinds through one of those calls; x0 is the exception object and x1 the selector, sp, x29, x19 to x28 and d8 to d15 hold their values at that call, as the unwinder restores them, and every other register is undefined: the routine is partial if it reads one before writing it. A register shown by its name holds that entry value
// assumes: aapcs64 at 3 calls with inferred arguments
void landing_pad_100004554(uint64_t x0) {
    objc_destroyWeak(x26 + 0x20) /* arguments inferred */;
    objc_destroyWeak(sp + 0x38) /* arguments inferred */;
    _Unwind_Resume(x0) /* arguments inferred */;
    __no_fallthrough(); /* inferred after call */
}

