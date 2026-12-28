// -[TodayViewController setupTableView] @ 0x100006f08 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 29 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController setupTableView]
uint64_t _TodayViewController_setupTableView(uint64_t x0) {
    uint64_t local_58, local_50, local_40, local_38;
    extern uint64_t g_1000c0410, g_1000c0418, g_1000c0390, g_10007b3c8, g_1000c03d8;
    code_ptr_t local_48;
    uint64_t v1 = objc_alloc(g_1000c0410 /* UITableView */) /* arguments inferred */;
    uint64_t v2 = objc_msgSend_initWithFrame_style(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UITableView instance) initWithFrame:style:] receiver from objc_alloc */
    objc_opt_class(g_1000c0418 /* ExtensionServerCell */) /* arguments inferred */;
    uint64_t v3 = objc_opt_class(g_1000c0418 /* ExtensionServerCell */) /* arguments inferred */;
    uint64_t v4 = objc_retainAutoreleasedReturnValue(NSStringFromClass(v3) /* arguments inferred */) /* arguments inferred */;
    objc_msgSend_registerClass_forCellReuseIdentifier(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? registerClass:forCellReuseIdentifier:] receiver class unknown */
    objc_release(v4) /* arguments inferred */;
    objc_msgSend_setContentInset(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setContentInset:] receiver class unknown */
    objc_msgSend_setSeparatorInset(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setSeparatorInset:] receiver class unknown */
    objc_msgSend_setDataSource(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setDataSource:] receiver class unknown */
    objc_msgSend_setDelegate(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setDelegate:] receiver class unknown */
    uint64_t v5 = g_1000c0390;
    uint64_t v6 = objc_retainAutoreleasedReturnValue(objc_msgSend_clearColor(v5 /* inferred receiver */ /* UIColor */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIColor clearColor] */
    objc_msgSend_setBackgroundColor(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setBackgroundColor:] receiver class unknown */
    objc_release(v6) /* arguments inferred */;
    objc_msgSend_setSeparatorStyle(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setSeparatorStyle:] receiver class unknown */
    objc_msgSend_setTableView(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setTableView:] self: instance of TodayViewController or a subclass */
    uint64_t v7 = objc_retainAutoreleasedReturnValue(objc_msgSend_view(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self view] self: instance of TodayViewController or a subclass */
    objc_msgSend_addSubview(v7 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addSubview:] receiver class unknown */
    objc_release(v7) /* arguments inferred */;
    local_58 = (uint64_t)&_NSConcreteStackBlock /* 0x10009c0b8, import pointer */;
    local_50 = g_10007b3c8;
    local_48 = sub_1000070c8;
    local_40 = (uint64_t)&g_10009c230;
    local_38 = x0;
    objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_mas_makeConstraints(v2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? mas_makeConstraints:] receiver class unknown */
    uint64_t v8 = objc_opt_new(g_1000c03d8 /* UILongPressGestureRecognizer */) /* arguments inferred */;
    objc_msgSend_addTarget_action(v8 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILongPressGestureRecognizer instance) addTarget:action:] receiver from objc_opt_new */
    objc_msgSend_addGestureRecognizer(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addGestureRecognizer:] receiver class unknown */
    objc_release(v8) /* arguments inferred */;
    return objc_release(v2) /* arguments inferred */; /* tail call */
}

