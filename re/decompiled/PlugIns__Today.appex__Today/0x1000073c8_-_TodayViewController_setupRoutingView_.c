// -[TodayViewController setupRoutingView] @ 0x1000073c8 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 86 calls with inferred arguments; the stack canary __stack_chk_guard is intact: its copy in the frame and its checks are not shown; saves of x28, x27, x26, x25, x24, x23, x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController setupRoutingView]
uint64_t _TodayViewController_setupRoutingView(uint64_t x0) {
    uint64_t local_80, local_78, local_70, local_68, local_f8, local_f0, local_e0, local_d8, local_128, local_130, local_138, local_b0, local_a8, local_a0, local_98, local_c0, local_b8, local_d0, local_c8, local_120, local_118, local_108, local_100;
    extern uint64_t g_1000c0420, g_10007b3c8, g_1000c0428, g_1000c03c8, g_1000c0430, g_1000c0438, g_1000c0390, g_1000c0440;
    code_ptr_t local_e8, local_110;
    uint64_t v29;
    local_80 = v11;
    local_78 = v10;
    local_70 = v9;
    local_68 = v8;
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_tableView(/* ... argument count unknown */)) /* arguments inferred */; /* objc: [self tableView] self: instance of TodayViewController or a subclass */
    objc_msgSend_frame(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? frame] receiver class unknown */
    objc_release(v1) /* arguments inferred */;
    uint64_t v2 = objc_alloc(g_1000c0420 /* UIView */) /* arguments inferred */;
    uint64_t v3 = objc_msgSend_initWithFrame(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UIView instance) initWithFrame:] receiver from objc_alloc */
    objc_msgSend_setRoutingView(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setRoutingView:] self: instance of TodayViewController or a subclass */
    uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_view(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self view] self: instance of TodayViewController or a subclass */
    objc_msgSend_addSubview(v4 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addSubview:] receiver class unknown */
    objc_release(v4) /* arguments inferred */;
    local_f8 = (uint64_t)&_NSConcreteStackBlock /* 0x10009c0b8, import pointer */;
    uint64_t v5 = g_10007b3c8;
    local_f0 = v5;
    local_e8 = sub_1000078e8;
    local_e0 = (uint64_t)&g_10009c230;
    local_d8 = x0;
    local_128 = v3;
    objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_mas_makeConstraints(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? mas_makeConstraints:] receiver class unknown */
    uint64_t v6 = g_1000c0428;
    uint64_t v7 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedUserDefaults(v6 /* inferred receiver */ /* NSUserDefaults */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSUserDefaults sharedUserDefaults] */
    local_130 = v7;
    local_138 = objc_retainAutoreleasedReturnValue(objc_msgSend_objectForKey(v7 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? objectForKey:] receiver class unknown */
    uint64_t v8 = g_1000c03c8;
    uint64_t v9 = objc_retainAutoreleasedReturnValue(objc_msgSend_mainBundle(v8 /* inferred receiver */ /* NSBundle */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSBundle mainBundle] */
    uint64_t v10 = objc_retainAutoreleasedReturnValue(objc_msgSend_localizedStringForKey_value_table(v9 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? localizedStringForKey:value:table:] receiver class unknown */
    local_b0 = v10;
    uint64_t v11 = g_1000c03c8;
    uint64_t v12 = objc_retainAutoreleasedReturnValue(objc_msgSend_mainBundle(v11 /* inferred receiver */ /* NSBundle */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSBundle mainBundle] */
    uint64_t v13 = objc_retainAutoreleasedReturnValue(objc_msgSend_localizedStringForKey_value_table(v12 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? localizedStringForKey:value:table:] receiver class unknown */
    local_a8 = v13;
    uint64_t v14 = g_1000c03c8;
    uint64_t v15 = objc_retainAutoreleasedReturnValue(objc_msgSend_mainBundle(v14 /* inferred receiver */ /* NSBundle */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSBundle mainBundle] */
    uint64_t v16 = objc_retainAutoreleasedReturnValue(objc_msgSend_localizedStringForKey_value_table(v15 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? localizedStringForKey:value:table:] receiver class unknown */
    local_a0 = v16;
    uint64_t v17 = g_1000c03c8;
    uint64_t v18 = objc_retainAutoreleasedReturnValue(objc_msgSend_mainBundle(v17 /* inferred receiver */ /* NSBundle */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSBundle mainBundle] */
    uint64_t v19 = objc_retainAutoreleasedReturnValue(objc_msgSend_localizedStringForKey_value_table(v18 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? localizedStringForKey:value:table:] receiver class unknown */
    local_98 = v19;
    uint64_t v20 = g_1000c0430;
    uint64_t v21 = objc_retainAutoreleasedReturnValue(objc_msgSend_arrayWithObjects_count(v20 /* inferred receiver */ /* NSArray */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSArray arrayWithObjects:count:] */
    objc_release(v19) /* arguments inferred */;
    objc_release(v18) /* arguments inferred */;
    objc_release(v16) /* arguments inferred */;
    objc_release(v15) /* arguments inferred */;
    objc_release(v13) /* arguments inferred */;
    objc_release(v12) /* arguments inferred */;
    uint64_t v22 = local_138;
    objc_release(v10) /* arguments inferred */;
    objc_release(v9) /* arguments inferred */;
    uint64_t v23 = objc_alloc(g_1000c0438 /* UISegmentedControl */) /* arguments inferred */;
    uint64_t v24 = objc_msgSend_initWithItems(v23 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UISegmentedControl instance) initWithItems:] receiver from objc_alloc */
    uint64_t v25 = g_1000c03c8;
    uint64_t v26 = objc_retainAutoreleasedReturnValue(objc_msgSend_mainBundle(v25 /* inferred receiver */ /* NSBundle */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSBundle mainBundle] */
    uint64_t v27 = objc_retainAutoreleasedReturnValue(objc_msgSend_localizedStringForKey_value_table(v26 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? localizedStringForKey:value:table:] receiver class unknown */
    objc_msgSend_setAccessibilityLabel(v24 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setAccessibilityLabel:] receiver class unknown */
    objc_release(v27) /* arguments inferred */;
    objc_release(v26) /* arguments inferred */;
    uint64_t v28 = objc_msgSend_isEqualToString(v22 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? isEqualToString:] receiver class unknown */
    if ((v28 & 1) == 0 && (v29 = objc_msgSend_isEqualToString(v22 /* inferred receiver */ /* ... argument count unknown */), (v29 & 1) == 0)) objc_msgSend_isEqualToString(v22 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? isEqualToString:] receiver class unknown */ /* objc: [? isEqualToString:] receiver class unknown */
    objc_msgSend_setSelectedSegmentIndex(v24 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setSelectedSegmentIndex:] receiver class unknown */
    uint64_t v30 = g_1000c0390;
    uint64_t v31 = objc_retainAutoreleasedReturnValue(objc_msgSend_quaternaryLabelColor(v30 /* inferred receiver */ /* UIColor */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIColor quaternaryLabelColor] */
    objc_msgSend_setSelectedSegmentTintColor(v24 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setSelectedSegmentTintColor:] receiver class unknown */
    objc_release(v31) /* arguments inferred */;
    uint64_t v32 = *(uint64_t*)&NSForegroundColorAttributeName /* 0x10009c078, import pointer */;
    local_c0 = v32;
    uint64_t v33 = objc_retainAutoreleasedReturnValue(objc_msgSend_secondColor(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self secondColor] self: instance of TodayViewController or a subclass */
    local_b8 = v33;
    uint64_t v34 = g_1000c0440;
    uint64_t v35 = objc_retainAutoreleasedReturnValue(objc_msgSend_dictionaryWithObjects_forKeys_count(v34 /* inferred receiver */ /* NSDictionary */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSDictionary dictionaryWithObjects:forKeys:count:] */
    objc_release(v33) /* arguments inferred */;
    objc_msgSend_setTitleTextAttributes_forState(v24 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setTitleTextAttributes:forState:] receiver class unknown */
    uint64_t v36 = g_1000c0390;
    uint64_t v37 = objc_retainAutoreleasedReturnValue(objc_msgSend_whiteColor(v36 /* inferred receiver */ /* UIColor */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIColor whiteColor] */
    local_d0 = v32;
    local_c8 = v37;
    uint64_t v38 = g_1000c0440;
    uint64_t v39 = objc_retainAutoreleasedReturnValue(objc_msgSend_dictionaryWithObjects_forKeys_count(v38 /* inferred receiver */ /* NSDictionary */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSDictionary dictionaryWithObjects:forKeys:count:] */
    objc_msgSend_setTitleTextAttributes_forState(v24 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setTitleTextAttributes:forState:] receiver class unknown */
    uint64_t v40 = objc_retainAutoreleasedReturnValue(objc_msgSend_routingView(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self routingView] self: instance of TodayViewController or a subclass */
    objc_msgSend_addSubview(v40 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addSubview:] receiver class unknown */
    objc_release(v40) /* arguments inferred */;
    local_120 = (uint64_t)&_NSConcreteStackBlock /* 0x10009c0b8, import pointer */;
    local_118 = v5;
    local_110 = sub_100007bcc;
    local_108 = (uint64_t)&g_10009c230;
    local_100 = x0;
    objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_mas_makeConstraints(v24 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? mas_makeConstraints:] receiver class unknown */
    objc_msgSend_addTarget_action_forControlEvents(v24 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addTarget:action:forControlEvents:] receiver class unknown */
    objc_release(v39) /* arguments inferred */;
    objc_release(v37) /* arguments inferred */;
    objc_release(v35) /* arguments inferred */;
    objc_release(v24) /* arguments inferred */;
    objc_release(v21) /* arguments inferred */;
    objc_release(v22) /* arguments inferred */;
    objc_release(local_130) /* arguments inferred */;
    return objc_release(local_128) /* arguments inferred */;
}

