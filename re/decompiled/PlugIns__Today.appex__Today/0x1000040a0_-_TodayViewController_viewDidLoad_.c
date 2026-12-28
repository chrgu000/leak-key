// -[TodayViewController viewDidLoad] @ 0x1000040a0 (PlugIns/Today.appex/Today)
// zword pseudocode

struct s_1000040a0_1 {
    uint64_t field_0;
    uint64_t field_8;
    uint8_t pad_10[8];
    uint64_t field_18;
    uint64_t field_20;
    uint64_t field_28;
    uint64_t field_30;
    uint8_t pad_38[0x60];
};
struct s_1000040a0_2 {
    uint8_t pad_0[8];
    uint64_t field_8;
    uint64_t field_10;
    uint64_t field_18;
    uint64_t field_20;
    uint64_t field_28;
    uint64_t field_30;
    uint64_t field_38;
    uint64_t field_40;
    uint64_t field_48;
    uint64_t field_50;
    uint64_t field_58;
    uint64_t field_60;
    uint64_t field_68;
    uint64_t field_70;
    uint64_t field_78;
    uint64_t field_80;
    uint64_t field_88;
    uint64_t field_90;
    uint64_t field_98;
    uint64_t field_a0;
    uint64_t field_a8;
    uint64_t field_b0;
    uint64_t field_b8;
    uint64_t field_c0;
    uint64_t field_c8;
    uint64_t field_d0;
    uint64_t field_d8;
    uint64_t field_e0;
    uint64_t field_e8;
    uint64_t field_f0;
    uint64_t field_f8;
    uint64_t field_100;
    uint64_t field_108;
    uint64_t field_110;
    uint64_t field_118;
    uint64_t field_120;
    uint64_t field_128;
    uint64_t field_130;
    uint64_t field_138;
    uint64_t field_140;
    uint64_t field_148;
    uint64_t field_150;
    uint64_t field_158;
    uint64_t field_160;
    uint64_t field_168;
    uint64_t field_170;
    uint64_t field_178;
    uint64_t field_180;
    uint64_t field_188;
    uint64_t field_190;
    uint64_t field_198;
    uint64_t field_1a0;
    uint64_t field_1a8;
    uint64_t field_1b0;
    uint64_t field_1b8;
    uint64_t field_1c0;
    uint64_t field_1c8;
    uint64_t field_1d0;
    uint64_t field_1d8;
    uint64_t field_1e0;
};
struct s_1000040a0_3 {
    uint8_t pad_0[8];
    uint64_t field_8;
    uint64_t field_10;
    uint64_t field_18;
    uint64_t field_20;
};
// assumes: aapcs64 at 233 calls with inferred arguments; a callee given a frame address touches only the object there; saves of x28, x27, x26, x25, x24, x23, x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController viewDidLoad]
uint64_t _TodayViewController_viewDidLoad(uint64_t x0) {
    uint64_t local_2f0, local_2d8, local_2e0, local_2e8, local_2d0, local_2c8, local_2c0, local_2b8;
    extern uint64_t g_1000c07e8, g_1000c0388, g_1000c0390, g_1000c0398, g_1000c03a0, g_1000c03a8, g_10007b3c8, g_1000c03b8, g_1000c03c0, g_1000c03c8, g_1000c03d0, g_1000c03d8, g_1000c03e0, g_1000c03e8;
    struct s_1000040a0_1 local_98;
    struct s_1000040a0_2 local_280;
    struct s_1000040a0_3 local_2b0;
    uint128_t v16, v17;
    local_98.field_18 = v11;
    local_98.field_20 = v10;
    local_98.field_28 = v9;
    local_98.field_30 = v8;
    uint64_t v1 = g_1000c07e8;
    local_98.field_0 = x0;
    local_98.field_8 = v1;
    objc_msgSendSuper2(&local_98, "viewDidLoad") /* arguments inferred */; /* objc: [super viewDidLoad] lookup from the superclass of TodayViewController */
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_extensionContext(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self extensionContext] self: instance of TodayViewController or a subclass */
    objc_msgSend_setWidgetLargestAvailableDisplayMode(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setWidgetLargestAvailableDisplayMode:] receiver class unknown */
    objc_release(v2) /* arguments inferred */;
    uint64_t v3 = g_1000c0388;
    uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedInstance(v3 /* inferred receiver */ /* PXNetworkMonitor */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXNetworkMonitor sharedInstance] */
    objc_msgSend_startMonitoring(v4 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? startMonitoring] receiver class unknown */
    objc_release(v4) /* arguments inferred */;
    uint64_t v5 = g_1000c0390;
    uint64_t v6 = objc_retainAutoreleasedReturnValue(objc_msgSend_clearColor(v5 /* inferred receiver */ /* UIColor */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIColor clearColor] */
    uint64_t v7 = objc_retainAutoreleasedReturnValue(objc_msgSend_view(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self view] self: instance of TodayViewController or a subclass */
    objc_msgSend_setBackgroundColor(v7 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setBackgroundColor:] receiver class unknown */
    objc_release(v7) /* arguments inferred */;
    objc_release(v6) /* arguments inferred */;
    uint64_t v8 = g_1000c0390;
    uint64_t v9 = objc_retainAutoreleasedReturnValue(objc_msgSend_labelColor(v8 /* inferred receiver */ /* UIColor */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIColor labelColor] */
    objc_msgSend_setPrimaryColor(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setPrimaryColor:] self: instance of TodayViewController or a subclass */
    objc_release(v9) /* arguments inferred */;
    uint64_t v10 = g_1000c0390;
    uint64_t v11 = objc_retainAutoreleasedReturnValue(objc_msgSend_secondaryLabelColor(v10 /* inferred receiver */ /* UIColor */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIColor secondaryLabelColor] */
    objc_msgSend_setSecondColor(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setSecondColor:] self: instance of TodayViewController or a subclass */
    objc_release(v11) /* arguments inferred */;
    objc_msgSend_widgetPrimaryHeight(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self widgetPrimaryHeight] self: instance of TodayViewController or a subclass */
    objc_msgSend_setPreferredContentSize(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setPreferredContentSize:] self: instance of TodayViewController or a subclass */
    uint64_t v12 = objc_alloc_init(g_1000c0398 /* ExtensionHeaderView */) /* arguments inferred */;
    objc_msgSend_setHeaderView(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setHeaderView:] self: instance of TodayViewController or a subclass */
    uint64_t v13 = g_1000c0390;
    uint64_t v14 = objc_retainAutoreleasedReturnValue(objc_msgSend_clearColor(v13 /* inferred receiver */ /* UIColor */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIColor clearColor] */
    objc_msgSend_setBackgroundColor(v12 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(ExtensionHeaderView instance) setBackgroundColor:] receiver from objc_alloc_init */
    objc_release(v14) /* arguments inferred */;
    uint64_t v15 = objc_retainAutoreleasedReturnValue(objc_msgSend_view(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self view] self: instance of TodayViewController or a subclass */
    objc_msgSend_addSubview(v15 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addSubview:] receiver class unknown */
    objc_release(v15) /* arguments inferred */;
    if ((uint32_t)sub_10006d354(2, 0xf, 0, 0) /* arguments inferred */ == 0) {
        v16 = 0x4024000000000000;
        v17 = 0x4051800000000000;
    } else {
        uint64_t v18 = g_1000c03a0;
        uint64_t v19 = objc_retainAutoreleasedReturnValue(objc_msgSend_currentDevice(v18 /* inferred receiver */ /* UIDevice */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIDevice currentDevice] */
        uint64_t v20 = objc_msgSend_userInterfaceIdiom(v19 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? userInterfaceIdiom] receiver class unknown */
        objc_release(v19) /* arguments inferred */;
        bool v21 = v20 == 1;
        v16 = (uint128_t)(uint64_t)(v21 ? 0 : 0x4024000000000000);
        v17 = (uint128_t)(uint64_t)(v21 ? 0x404e000000000000 : 0x4051800000000000);
    }
    uint64_t v22 = g_1000c03a8;
    uint64_t v23 = objc_msgSend_primaryColor(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self primaryColor] self: instance of TodayViewController or a subclass */
    uint64_t v24 = v16;
    uint64_t v25 = v17;
    uint64_t v26 = objc_retainAutoreleasedReturnValue(v23) /* arguments inferred */;
    uint64_t v27 = objc_retainAutoreleasedReturnValue(objc_msgSend_labelWithIcon_size_color(v22 /* inferred receiver */ /* PXFontIcon */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXFontIcon labelWithIcon:size:color:] */
    objc_release(v26) /* arguments inferred */;
    objc_msgSend_addSubview(v12 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(ExtensionHeaderView instance) addSubview:] receiver from objc_alloc_init */
    objc_msgSend_setIsAccessibilityElement(v27 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setIsAccessibilityElement:] receiver class unknown */
    uint64_t v28 = (uint64_t)&_NSConcreteStackBlock /* 0x10009c0b8, import pointer */;
    local_280.field_1b8 = v28;
    uint64_t v29 = g_10007b3c8;
    local_280.field_1c0 = v29;
    local_280.field_1c8 = (uint64_t)sub_100004d54;
    local_280.field_1d0 = (uint64_t)&g_10009c1a0;
    uint64_t v30 = objc_retain(v12) /* arguments inferred */;
    local_280.field_1d8 = v30;
    local_280.field_1e0 = 0;
    objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_mas_makeConstraints(v27 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? mas_makeConstraints:] receiver class unknown */
    uint64_t v31 = objc_alloc_init(g_1000c03b8 /* UILabel */) /* arguments inferred */;
    objc_msgSend_setWiFiBytesLabel(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setWiFiBytesLabel:] self: instance of TodayViewController or a subclass */
    uint64_t v32 = g_1000c03c0;
    uint64_t v33 = objc_retainAutoreleasedReturnValue(objc_msgSend_systemFontOfSize(v32 /* inferred receiver */ /* UIFont */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIFont systemFontOfSize:] */
    objc_msgSend_setFont(v31 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setFont:] receiver from objc_alloc_init */
    objc_release(v33) /* arguments inferred */;
    objc_msgSend_setText(v31 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setText:] receiver from objc_alloc_init */
    uint64_t v34 = g_1000c03c8;
    uint64_t v35 = objc_retainAutoreleasedReturnValue(objc_msgSend_mainBundle(v34 /* inferred receiver */ /* NSBundle */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSBundle mainBundle] */
    uint64_t v36 = objc_retainAutoreleasedReturnValue(objc_msgSend_localizedStringForKey_value_table(v35 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? localizedStringForKey:value:table:] receiver class unknown */
    objc_msgSend_setAccessibilityLabel(v31 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setAccessibilityLabel:] receiver from objc_alloc_init */
    objc_release(v36) /* arguments inferred */;
    objc_release(v35) /* arguments inferred */;
    objc_msgSend_setTextAlignment(v31 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setTextAlignment:] receiver from objc_alloc_init */
    uint64_t v37 = objc_retainAutoreleasedReturnValue(objc_msgSend_primaryColor(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self primaryColor] self: instance of TodayViewController or a subclass */
    objc_msgSend_setTextColor(v31 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setTextColor:] receiver from objc_alloc_init */
    objc_release(v37) /* arguments inferred */;
    objc_msgSend_addSubview(v30 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addSubview:] receiver class unknown */
    local_280.field_188 = v28;
    local_280.field_190 = v29;
    local_280.field_198 = (uint64_t)sub_100004ff8;
    local_280.field_1a0 = (uint64_t)&g_10009c1d0;
    uint64_t v38 = objc_retain(v27) /* arguments inferred */;
    local_2d8 = local_280.field_1a8 = v38;
    local_280.field_1b0 = v25;
    objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_mas_makeConstraints(v31 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [(UILabel instance) mas_makeConstraints:] receiver from objc_alloc_init */
    uint64_t v39 = g_1000c03a8;
    uint64_t v40 = objc_retainAutoreleasedReturnValue(objc_msgSend_primaryColor(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self primaryColor] self: instance of TodayViewController or a subclass */
    uint64_t v41 = objc_retainAutoreleasedReturnValue(objc_msgSend_labelWithIcon_size_color(v39 /* inferred receiver */ /* PXFontIcon */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXFontIcon labelWithIcon:size:color:] */
    objc_release(v40) /* arguments inferred */;
    objc_msgSend_setIsAccessibilityElement(v41 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setIsAccessibilityElement:] receiver class unknown */
    objc_msgSend_addSubview(v30 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addSubview:] receiver class unknown */
    local_280.field_158 = v28;
    local_280.field_160 = v29;
    local_280.field_168 = (uint64_t)sub_100005230;
    local_280.field_170 = (uint64_t)&g_10009c1a0;
    uint64_t v42 = objc_retain(v30) /* arguments inferred */;
    local_280.field_178 = v42;
    local_280.field_180 = 0;
    objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_mas_makeConstraints(v41 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? mas_makeConstraints:] receiver class unknown */
    uint64_t v43 = objc_alloc_init(g_1000c03b8 /* UILabel */) /* arguments inferred */;
    objc_msgSend_setWWANBytesLabel(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setWWANBytesLabel:] self: instance of TodayViewController or a subclass */
    uint64_t v44 = g_1000c03c0;
    uint64_t v45 = objc_retainAutoreleasedReturnValue(objc_msgSend_systemFontOfSize(v44 /* inferred receiver */ /* UIFont */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIFont systemFontOfSize:] */
    objc_msgSend_setFont(v43 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setFont:] receiver from objc_alloc_init */
    objc_release(v45) /* arguments inferred */;
    objc_msgSend_setText(v43 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setText:] receiver from objc_alloc_init */
    uint64_t v46 = g_1000c03c8;
    uint64_t v47 = objc_retainAutoreleasedReturnValue(objc_msgSend_mainBundle(v46 /* inferred receiver */ /* NSBundle */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSBundle mainBundle] */
    uint64_t v48 = objc_retainAutoreleasedReturnValue(objc_msgSend_localizedStringForKey_value_table(v47 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? localizedStringForKey:value:table:] receiver class unknown */
    objc_msgSend_setAccessibilityLabel(v43 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setAccessibilityLabel:] receiver from objc_alloc_init */
    objc_release(v48) /* arguments inferred */;
    objc_release(v47) /* arguments inferred */;
    objc_msgSend_setTextAlignment(v43 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setTextAlignment:] receiver from objc_alloc_init */
    uint64_t v49 = objc_retainAutoreleasedReturnValue(objc_msgSend_primaryColor(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self primaryColor] self: instance of TodayViewController or a subclass */
    objc_msgSend_setTextColor(v43 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setTextColor:] receiver from objc_alloc_init */
    objc_release(v49) /* arguments inferred */;
    objc_msgSend_addSubview(v42 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addSubview:] receiver class unknown */
    local_280.field_128 = v28;
    local_280.field_130 = v29;
    local_280.field_138 = (uint64_t)sub_100005484;
    local_280.field_140 = (uint64_t)&g_10009c1d0;
    uint64_t v50 = objc_retain(v41) /* arguments inferred */;
    local_2e0 = local_280.field_148 = v50;
    local_280.field_150 = v25;
    objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_mas_makeConstraints(v43 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [(UILabel instance) mas_makeConstraints:] receiver from objc_alloc_init */
    uint64_t v51 = g_1000c03a8;
    uint64_t v52 = objc_retainAutoreleasedReturnValue(objc_msgSend_primaryColor(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self primaryColor] self: instance of TodayViewController or a subclass */
    uint64_t v53 = objc_retainAutoreleasedReturnValue(objc_msgSend_labelWithIcon_size_color(v51 /* inferred receiver */ /* PXFontIcon */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXFontIcon labelWithIcon:size:color:] */
    objc_release(v52) /* arguments inferred */;
    objc_msgSend_setIsAccessibilityElement(v53 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setIsAccessibilityElement:] receiver class unknown */
    objc_msgSend_addSubview(v42 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addSubview:] receiver class unknown */
    local_280.field_f0 = v28;
    local_280.field_f8 = v29;
    local_280.field_100 = (uint64_t)sub_1000056ac;
    local_280.field_108 = (uint64_t)&g_10009c200;
    uint64_t v54 = objc_retain(v42) /* arguments inferred */;
    local_280.field_110 = v54;
    uint64_t v55 = objc_retain(v31) /* arguments inferred */;
    local_280.field_118 = v55;
    local_280.field_120 = v24;
    objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_mas_makeConstraints(v53 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? mas_makeConstraints:] receiver class unknown */
    uint64_t v56 = objc_alloc_init(g_1000c03b8 /* UILabel */) /* arguments inferred */;
    objc_msgSend_setOutSpeedLabel(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setOutSpeedLabel:] self: instance of TodayViewController or a subclass */
    uint64_t v57 = g_1000c03c0;
    uint64_t v58 = objc_retainAutoreleasedReturnValue(objc_msgSend_systemFontOfSize(v57 /* inferred receiver */ /* UIFont */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIFont systemFontOfSize:] */
    objc_msgSend_setFont(v56 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setFont:] receiver from objc_alloc_init */
    objc_release(v58) /* arguments inferred */;
    objc_msgSend_setText(v56 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setText:] receiver from objc_alloc_init */
    uint64_t v59 = g_1000c03c8;
    uint64_t v60 = objc_retainAutoreleasedReturnValue(objc_msgSend_mainBundle(v59 /* inferred receiver */ /* NSBundle */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSBundle mainBundle] */
    uint64_t v61 = objc_retainAutoreleasedReturnValue(objc_msgSend_localizedStringForKey_value_table(v60 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? localizedStringForKey:value:table:] receiver class unknown */
    objc_msgSend_setAccessibilityLabel(v56 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setAccessibilityLabel:] receiver from objc_alloc_init */
    objc_release(v61) /* arguments inferred */;
    objc_release(v60) /* arguments inferred */;
    objc_msgSend_setTextAlignment(v56 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setTextAlignment:] receiver from objc_alloc_init */
    uint64_t v62 = objc_retainAutoreleasedReturnValue(objc_msgSend_primaryColor(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self primaryColor] self: instance of TodayViewController or a subclass */
    objc_msgSend_setTextColor(v56 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setTextColor:] receiver from objc_alloc_init */
    objc_release(v62) /* arguments inferred */;
    objc_msgSend_addSubview(v54 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addSubview:] receiver class unknown */
    local_280.field_c0 = v28;
    local_280.field_c8 = v29;
    local_280.field_d0 = (uint64_t)sub_1000058d4;
    local_280.field_d8 = (uint64_t)&g_10009c1d0;
    uint64_t v63 = objc_retain(v53) /* arguments inferred */;
    local_2e8 = local_280.field_e0 = v63;
    local_280.field_e8 = v25;
    objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_mas_makeConstraints(v56 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [(UILabel instance) mas_makeConstraints:] receiver from objc_alloc_init */
    uint64_t v64 = g_1000c03a8;
    uint64_t v65 = objc_retainAutoreleasedReturnValue(objc_msgSend_primaryColor(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self primaryColor] self: instance of TodayViewController or a subclass */
    uint64_t v66 = objc_retainAutoreleasedReturnValue(objc_msgSend_labelWithIcon_size_color(v64 /* inferred receiver */ /* PXFontIcon */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXFontIcon labelWithIcon:size:color:] */
    objc_release(v65) /* arguments inferred */;
    objc_msgSend_setIsAccessibilityElement(v66 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setIsAccessibilityElement:] receiver class unknown */
    objc_msgSend_addSubview(v54 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addSubview:] receiver class unknown */
    local_280.field_88 = v28;
    local_280.field_90 = v29;
    local_280.field_98 = (uint64_t)sub_100005afc;
    local_280.field_a0 = (uint64_t)&g_10009c200;
    uint64_t v67 = objc_retain(v54) /* arguments inferred */;
    local_280.field_a8 = v67;
    uint64_t v68 = objc_retain(v55) /* arguments inferred */;
    local_2f0 = local_280.field_b0 = v68;
    local_280.field_b8 = v24;
    objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_mas_makeConstraints(v66 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? mas_makeConstraints:] receiver class unknown */
    uint64_t v69 = objc_alloc_init(g_1000c03b8 /* UILabel */) /* arguments inferred */;
    objc_msgSend_setInSpeedLabel(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setInSpeedLabel:] self: instance of TodayViewController or a subclass */
    uint64_t v70 = g_1000c03c0;
    uint64_t v71 = objc_retainAutoreleasedReturnValue(objc_msgSend_systemFontOfSize(v70 /* inferred receiver */ /* UIFont */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIFont systemFontOfSize:] */
    objc_msgSend_setFont(v69 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setFont:] receiver from objc_alloc_init */
    objc_release(v71) /* arguments inferred */;
    objc_msgSend_setText(v69 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setText:] receiver from objc_alloc_init */
    uint64_t v72 = g_1000c03c8;
    uint64_t v73 = objc_retainAutoreleasedReturnValue(objc_msgSend_mainBundle(v72 /* inferred receiver */ /* NSBundle */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSBundle mainBundle] */
    uint64_t v74 = objc_retainAutoreleasedReturnValue(objc_msgSend_localizedStringForKey_value_table(v73 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? localizedStringForKey:value:table:] receiver class unknown */
    objc_msgSend_setAccessibilityLabel(v69 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setAccessibilityLabel:] receiver from objc_alloc_init */
    objc_release(v74) /* arguments inferred */;
    objc_release(v73) /* arguments inferred */;
    objc_msgSend_setTextAlignment(v69 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setTextAlignment:] receiver from objc_alloc_init */
    uint64_t v75 = objc_retainAutoreleasedReturnValue(objc_msgSend_primaryColor(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self primaryColor] self: instance of TodayViewController or a subclass */
    objc_msgSend_setTextColor(v69 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILabel instance) setTextColor:] receiver from objc_alloc_init */
    objc_release(v75) /* arguments inferred */;
    objc_msgSend_addSubview(v67 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addSubview:] receiver class unknown */
    local_280.field_58 = v28;
    local_280.field_60 = v29;
    local_280.field_68 = 0x100005d24;
    local_280.field_70 = (uint64_t)&g_10009c1d0;
    uint64_t v76 = objc_retain(v66) /* arguments inferred */;
    local_280.field_78 = v76;
    local_280.field_80 = v25;
    objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_mas_makeConstraints(v69 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [(UILabel instance) mas_makeConstraints:] receiver from objc_alloc_init */
    uint64_t v77 = objc_opt_new(g_1000c03d0 /* UISwitch */) /* arguments inferred */;
    objc_msgSend_setSwitchItem(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setSwitchItem:] self: instance of TodayViewController or a subclass */
    uint64_t v78 = g_1000c0390;
    uint64_t v79 = objc_retainAutoreleasedReturnValue(objc_msgSend_colorWithWhite_alpha(v78 /* inferred receiver */ /* UIColor */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIColor colorWithWhite:alpha:] */
    objc_msgSend_setTintColor(v77 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UISwitch instance) setTintColor:] receiver from objc_opt_new */
    objc_release(v79) /* arguments inferred */;
    objc_msgSend_addSubview(v67 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addSubview:] receiver class unknown */
    objc_msgSend_addTarget_action_forControlEvents(v77 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UISwitch instance) addTarget:action:forControlEvents:] receiver from objc_opt_new */
    objc_msgSend_sizeToFit(v77 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UISwitch instance) sizeToFit] receiver from objc_opt_new */
    local_280.field_30 = v28;
    local_280.field_38 = v29;
    local_280.field_40 = 0x100005f4c;
    local_280.field_48 = 0x10009c230;
    uint64_t v80 = objc_retain(v67) /* arguments inferred */;
    local_280.field_50 = v80;
    objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_mas_makeConstraints(v77 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [(UISwitch instance) mas_makeConstraints:] receiver from objc_opt_new */
    local_280.field_8 = v28;
    local_280.field_10 = v29;
    local_280.field_18 = 0x100006090;
    local_280.field_20 = 0x10009c230;
    local_280.field_28 = x0;
    objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_mas_makeConstraints(v80 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? mas_makeConstraints:] receiver class unknown */
    uint64_t v81 = objc_opt_new(g_1000c03d8 /* UILongPressGestureRecognizer */) /* arguments inferred */;
    objc_msgSend_addTarget_action(v81 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UILongPressGestureRecognizer instance) addTarget:action:] receiver from objc_opt_new */
    objc_msgSend_addGestureRecognizer(v80 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addGestureRecognizer:] receiver class unknown */
    objc_msgSend_updateSwitchEnabled(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self updateSwitchEnabled] self: instance of TodayViewController or a subclass */
    objc_msgSend_setupRoutingView(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setupRoutingView] self: instance of TodayViewController or a subclass */
    objc_msgSend_setupTableView(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setupTableView] self: instance of TodayViewController or a subclass */
    objc_initWeak(&local_280, x0) /* arguments inferred */;
    uint64_t v82 = g_1000c03e0;
    uint64_t v83 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedInstance(v82 /* inferred receiver */ /* PXServerNotify */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXServerNotify sharedInstance] */
    local_2b0.field_8 = v28;
    local_2b0.field_10 = v29;
    local_2b0.field_18 = 0x100006244;
    local_2b0.field_20 = 0x10009c260;
    objc_copyWeak(sp - 0x288, &local_280) /* arguments inferred */;
    objc_msgSend_notifyWithBlock(v83 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? notifyWithBlock:] receiver class unknown */
    objc_release(v83) /* arguments inferred */;
    uint64_t v84 = g_1000c03e8;
    uint64_t v85 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedInstance(v84 /* inferred receiver */ /* PXNetworkUsageMonitor */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXNetworkUsageMonitor sharedInstance] */
    local_2d0 = v28;
    local_2c8 = v29;
    local_2c0 = 0x1000062c8;
    local_2b8 = 0x10009c290;
    objc_copyWeak(&local_2b0, &local_280) /* arguments inferred */;
    objc_msgSend_checkWithBlock(v85 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? checkWithBlock:] receiver class unknown */
    objc_release(v85) /* arguments inferred */;
    objc_destroyWeak(&local_2b0) /* arguments inferred */;
    objc_destroyWeak(sp - 0x288) /* arguments inferred */;
    objc_destroyWeak(&local_280) /* arguments inferred */;
    objc_release(v81) /* arguments inferred */;
    objc_release(local_280.field_50) /* arguments inferred */;
    objc_release(v77) /* arguments inferred */;
    objc_release(local_280.field_78) /* arguments inferred */;
    objc_release(v69) /* arguments inferred */;
    objc_release(local_280.field_b0) /* arguments inferred */;
    objc_release(local_280.field_a8) /* arguments inferred */;
    objc_release(v76) /* arguments inferred */;
    objc_release(local_280.field_e0) /* arguments inferred */;
    objc_release(v56) /* arguments inferred */;
    objc_release(local_280.field_118) /* arguments inferred */;
    objc_release(local_280.field_110) /* arguments inferred */;
    objc_release(local_2e8) /* arguments inferred */;
    objc_release(local_280.field_148) /* arguments inferred */;
    objc_release(v43) /* arguments inferred */;
    objc_release(local_280.field_180) /* arguments inferred */;
    objc_release(local_280.field_178) /* arguments inferred */;
    objc_release(local_2e0) /* arguments inferred */;
    objc_release(local_280.field_1a8) /* arguments inferred */;
    objc_release(local_2f0) /* arguments inferred */;
    objc_release(local_280.field_1e0) /* arguments inferred */;
    objc_release(local_280.field_1d8) /* arguments inferred */;
    objc_release(local_2d8) /* arguments inferred */;
    return objc_release(v80) /* arguments inferred */;
}
// landing pad 0x100004d1c: cleanup code of this function that only an exception reaches, shown as a routine of its own
// observed: the LSDA at 0x10007c1dc names this landing pad, with no action (cleanup), for the calls in 0x100004c08..0x100004c14 (call-site record at file offset 0x7c206, bytes e8160cfc1800)
// inferred (Itanium C++ ABI, libunwind): the personality enters here when an exception unwinds through one of those calls; x0 is the exception object and x1 the selector, sp, x29, x19 to x28 and d8 to d15 hold their values at that call, as the unwinder restores them, and every other register is undefined: the routine is partial if it reads one before writing it. A register shown by its name holds that entry value
// assumes: aapcs64 at 4 calls with inferred arguments
void landing_pad_100004d1c(uint64_t x0) {
    objc_destroyWeak(x26 + 0x20) /* arguments inferred */;
    objc_destroyWeak(x25 + 0x20) /* arguments inferred */;
    objc_destroyWeak(sp + 0x70) /* arguments inferred */;
    _Unwind_Resume(x0) /* arguments inferred */;
    __no_fallthrough(); /* inferred after call */
}
// landing pad 0x100004d2c: cleanup code of this function that only an exception reaches, shown as a routine of its own
// observed: the LSDA at 0x10007c1dc names this landing pad, with no action (cleanup), for the calls in 0x100004bcc..0x100004bd8 (call-site record at file offset 0x7c1fb, bytes ac160c8c1900)
// inferred (Itanium C++ ABI, libunwind): the personality enters here when an exception unwinds through one of those calls; x0 is the exception object and x1 the selector, sp, x29, x19 to x28 and d8 to d15 hold their values at that call, as the unwinder restores them, and every other register is undefined: the routine is partial if it reads one before writing it. A register shown by its name holds that entry value
// assumes: aapcs64 at 3 calls with inferred arguments
void landing_pad_100004d2c(uint64_t x0) {
    objc_destroyWeak(x25 + 0x20) /* arguments inferred */;
    objc_destroyWeak(sp + 0x70) /* arguments inferred */;
    _Unwind_Resume(x0) /* arguments inferred */;
    __no_fallthrough(); /* inferred after call */
}
// landing pad 0x100004d30: cleanup code of this function that only an exception reaches, shown as a routine of its own
// observed: the LSDA at 0x10007c1dc names this landing pad, with no action (cleanup), for the calls in 0x100004bb0..0x100004bbc (call-site record at file offset 0x7c1f0, bytes 90160c901900)
// inferred (Itanium C++ ABI, libunwind): the personality enters here when an exception unwinds through one of those calls; x0 is the exception object and x1 the selector, sp, x29, x19 to x28 and d8 to d15 hold their values at that call, as the unwinder restores them, and every other register is undefined: the routine is partial if it reads one before writing it. A register shown by its name holds that entry value
// assumes: aapcs64 at 3 calls with inferred arguments
void landing_pad_100004d30(uint64_t x0) {
    objc_destroyWeak(x25 + 0x20) /* arguments inferred */;
    objc_destroyWeak(sp + 0x70) /* arguments inferred */;
    _Unwind_Resume(x0) /* arguments inferred */;
    __no_fallthrough(); /* inferred after call */
}
// landing pad 0x100004d40: cleanup code of this function that only an exception reaches, shown as a routine of its own
// observed: the LSDA at 0x10007c1dc names this landing pad, with no action (cleanup), for the calls in 0x100004b74..0x100004b80 (call-site record at file offset 0x7c1e5, bytes d4150ca01900)
// inferred (Itanium C++ ABI, libunwind): the personality enters here when an exception unwinds through one of those calls; x0 is the exception object and x1 the selector, sp, x29, x19 to x28 and d8 to d15 hold their values at that call, as the unwinder restores them, and every other register is undefined: the routine is partial if it reads one before writing it. A register shown by its name holds that entry value
// assumes: aapcs64 at 2 calls with inferred arguments
void landing_pad_100004d40(uint64_t x0) {
    objc_destroyWeak(sp + 0x70) /* arguments inferred */;
    _Unwind_Resume(x0) /* arguments inferred */;
    __no_fallthrough(); /* inferred after call */
}

