// -[TodayViewController setupNetworkView] @ 0x100007e18 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 98 calls with inferred arguments; the stack canary __stack_chk_guard is intact: its copy in the frame and its checks are not shown; saves of x28, x27, x26, x25, x24, x23, x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController setupNetworkView]
uint64_t _TodayViewController_setupNetworkView(uint64_t x0) {
    uint64_t local_70, local_68, local_200, local_148, local_140, local_130, local_128, local_170, local_168, local_158, local_150, local_1e8, local_1e0, local_1f0, local_1f8, local_120, local_110, local_118, local_108, local_1d8, local_1d0, local_1c0, local_1b8;
    uint128_t local_190, local_180;
    extern uint64_t g_1000c0420, g_10007b3c8, g_1000c0450, g_1000c0388, g_1000c03f0, g_1000c03c0, g_1000c0440, g_1000c0458, g_1000c03a8, g_1000c0460;
    code_ptr_t local_138, local_160, local_1c8;
    uint64_t v16, v18, v22, v24;
    uint128_t v17, v19;
    local_70 = v9;
    local_68 = v8;
    uint64_t v1 = objc_opt_new(g_1000c0420 /* UIView */) /* arguments inferred */;
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_view(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self view] self: instance of TodayViewController or a subclass */
    objc_msgSend_addSubview(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addSubview:] receiver class unknown */
    objc_release(v2) /* arguments inferred */;
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_headerView(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self headerView] self: instance of TodayViewController or a subclass */
    objc_msgSend_setAlpha(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setAlpha:] receiver class unknown */
    objc_release(v3) /* arguments inferred */;
    uint64_t v4 = (uint64_t)&_NSConcreteStackBlock /* 0x10009c0b8, import pointer */;
    local_148 = v4;
    uint64_t v5 = g_10007b3c8;
    local_140 = v5;
    local_138 = sub_100008434;
    local_130 = (uint64_t)&g_10009c230;
    local_128 = x0;
    objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_mas_makeConstraints(v1 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [(UIView instance) mas_makeConstraints:] receiver from objc_opt_new */
    uint64_t v6 = objc_alloc(g_1000c0450 /* UIActivityIndicatorView */) /* arguments inferred */;
    uint64_t v7 = objc_msgSend_initWithActivityIndicatorStyle(v6 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UIActivityIndicatorView instance) initWithActivityIndicatorStyle:] receiver from objc_alloc */
    objc_msgSend_setPingIndicatorView(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setPingIndicatorView:] self: instance of TodayViewController or a subclass */
    objc_msgSend_setHidesWhenStopped(v7 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setHidesWhenStopped:] receiver class unknown */
    objc_msgSend_addSubview(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(UIView instance) addSubview:] receiver from objc_opt_new */
    local_170 = v4;
    local_168 = v5;
    local_160 = sub_1000084bc;
    local_158 = (uint64_t)&g_10009c230;
    uint64_t v8 = objc_retain(v1) /* arguments inferred */;
    local_150 = v8;
    objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_mas_makeConstraints(v7 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? mas_makeConstraints:] receiver class unknown */
    uint64_t v9 = g_1000c0388;
    uint64_t v10 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedInstance(v9 /* inferred receiver */ /* PXNetworkMonitor */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXNetworkMonitor sharedInstance] */
    uint64_t v11 = objc_retainAutoreleasedReturnValue(objc_msgSend_ssid(v10 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? ssid] receiver class unknown */
    objc_release(v10) /* arguments inferred */;
    uint64_t v12 = objc_retainAutoreleasedReturnValue(objc_msgSend_lookupAddresses(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self lookupAddresses] self: instance of TodayViewController or a subclass */
    uint64_t v13 = objc_msgSend_length(v11 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? length] receiver class unknown */
    local_1e8 = v8;
    local_1e0 = v7;
    if (v13 == 0) {
        uint64_t v14 = g_1000c03f0;
        uint64_t v15 = objc_retainAutoreleasedReturnValue(objc_msgSend_objectForKeyedSubscript(v12 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? objectForKeyedSubscript:] receiver class unknown */
        local_200 = v15;
        v16 = objc_retainAutoreleasedReturnValue(objc_msgSend_stringWithFormat(v14 /* inferred receiver */ /* NSString */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSString stringWithFormat:] */
        objc_release(v15) /* arguments inferred */;
        v17 = __insert64_into128_at0(0, v5);
    } else {
        v18 = objc_retainAutoreleasedReturnValue(objc_msgSend_objectForKeyedSubscript(v12 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? objectForKeyedSubscript:] receiver class unknown */
        v19 = __insert64_into128_at0(0, v5);
        if (v18 == 0) {
            local_1f0 = v11;
            uint128_t v20 = 0;
            local_190 = local_180 = *(uint128_t*)(sp - 0x1b0) = *(uint128_t*)(sp - 0x1a0) = v20;
            uint64_t v21 = objc_retainAutoreleasedReturnValue(objc_msgSend_allKeys(v12 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? allKeys] receiver class unknown */
            v22 = objc_msgSend_countByEnumeratingWithState_objects_count(v21 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? countByEnumeratingWithState:objects:count:] receiver class unknown */
            if (v22 == 0) {
                v18 = 0;
            } else {
                uint64_t v23 = *(uint64_t*)(*(uint64_t*)(sp - 0x1a0));
                v18 = 0;
                do {
                    v24 = 0;
                    do {
                        if (*(uint64_t*)(*(uint64_t*)(sp - 0x1a0)) != v23) {
                            objc_enumerationMutation(v21) /* arguments inferred */;
                            v19 = __insert64_into128_at0(0, (uint64_t)v19);
                        }
                        uint64_t v25 = *(uint64_t*)(*(uint64_t*)(sp - 0x1a8) + v24 * 8);
                        uint32_t v26 = objc_msgSend_hasPrefix(v25 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? hasPrefix:] receiver class unknown */
                        v19 = __insert64_into128_at0(0, (uint64_t)v19);
                        if (v26 != 0) {
                            uint64_t v27 = objc_retainAutoreleasedReturnValue(objc_msgSend_objectForKeyedSubscript(v12 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? objectForKeyedSubscript:] receiver class unknown */
                            objc_release(v18) /* arguments inferred */;
                            v18 = v27;
                        }
                        v24 = v24 + 1;
                    } while (v22 != v24);
                    v22 = objc_msgSend_countByEnumeratingWithState_objects_count(v21 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? countByEnumeratingWithState:objects:count:] receiver class unknown */
                } while (v22 != 0);
            }
            objc_release(v21) /* arguments inferred */;
            v19 = __insert64_into128_at0(0, (uint64_t)v19);
            v11 = local_1f0;
        }
        uint64_t v28 = g_1000c03f0;
        local_200 = v11;
        local_1f8 = v18;
        v16 = objc_retainAutoreleasedReturnValue(objc_msgSend_stringWithFormat(v28 /* inferred receiver */ /* NSString */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSString stringWithFormat:] */
        objc_release(v18) /* arguments inferred */;
        v17 = __insert64_into128_at0(0, (uint64_t)v19);
    }
    local_120 = *(uint64_t*)&NSFontAttributeName /* 0x10009c070, import pointer */;
    uint64_t v29 = g_1000c03c0;
    uint64_t v30 = objc_retainAutoreleasedReturnValue(objc_msgSend_systemFontOfSize(v29 /* inferred receiver */ /* UIFont */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIFont systemFontOfSize:] */
    local_110 = v30;
    local_118 = *(uint64_t*)&NSForegroundColorAttributeName /* 0x10009c078, import pointer */;
    uint64_t v31 = objc_retainAutoreleasedReturnValue(objc_msgSend_primaryColor(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self primaryColor] self: instance of TodayViewController or a subclass */
    local_108 = v31;
    uint64_t v32 = g_1000c0440;
    local_1f0 = objc_retainAutoreleasedReturnValue(objc_msgSend_dictionaryWithObjects_forKeys_count(v32 /* inferred receiver */ /* NSDictionary */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSDictionary dictionaryWithObjects:forKeys:count:] */
    objc_release(v31) /* arguments inferred */;
    objc_release(v30) /* arguments inferred */;
    uint64_t v33 = objc_alloc(g_1000c0458 /* NSMutableAttributedString */) /* arguments inferred */;
    uint64_t v34 = objc_msgSend_initWithString_attributes(v33 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(NSMutableAttributedString instance) initWithString:attributes:] receiver from objc_alloc */
    uint64_t v35 = g_1000c03c0;
    uint64_t v36 = objc_retainAutoreleasedReturnValue(objc_msgSend_systemFontOfSize(v35 /* inferred receiver */ /* UIFont */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIFont systemFontOfSize:] */
    objc_msgSend_length(v11 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? length] receiver class unknown */
    objc_msgSend_length(v16 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? length] receiver class unknown */
    objc_msgSend_length(v11 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? length] receiver class unknown */
    objc_msgSend_addAttribute_value_range(v34 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addAttribute:value:range:] receiver class unknown */
    objc_release(v36) /* arguments inferred */;
    uint64_t v37 = g_1000c03a8;
    uint64_t v38 = objc_retainAutoreleasedReturnValue(objc_msgSend_primaryColor(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self primaryColor] self: instance of TodayViewController or a subclass */
    uint64_t v39 = objc_retainAutoreleasedReturnValue(objc_msgSend_imageWithIcon_iconColor_iconSize_imageSize(v37 /* inferred receiver */ /* PXFontIcon */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXFontIcon imageWithIcon:iconColor:iconSize:imageSize:] */
    objc_release(v38) /* arguments inferred */;
    uint64_t v40 = g_1000c0460;
    uint64_t v41 = objc_retainAutoreleasedReturnValue(objc_msgSend_buttonWithType(v40 /* inferred receiver */ /* UIButton */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIButton buttonWithType:] */
    objc_msgSend_setContentHorizontalAlignment(v41 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setContentHorizontalAlignment:] receiver class unknown */
    objc_msgSend_setTitleEdgeInsets(v41 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setTitleEdgeInsets:] receiver class unknown */
    uint64_t v42 = objc_retainAutoreleasedReturnValue(objc_msgSend_titleLabel(v41 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? titleLabel] receiver class unknown */
    objc_msgSend_setLineBreakMode(v42 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setLineBreakMode:] receiver class unknown */
    objc_release(v42) /* arguments inferred */;
    uint64_t v43 = objc_retainAutoreleasedReturnValue(objc_msgSend_titleLabel(v41 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? titleLabel] receiver class unknown */
    objc_msgSend_setTextAlignment(v43 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setTextAlignment:] receiver class unknown */
    objc_release(v43) /* arguments inferred */;
    objc_msgSend_setImage_forState(v41 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setImage:forState:] receiver class unknown */
    objc_msgSend_setAttributedTitle_forState(v41 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setAttributedTitle:forState:] receiver class unknown */
    uint64_t v44 = local_1e8;
    objc_msgSend_addSubview(v44 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? addSubview:] receiver class unknown */
    local_1d8 = (uint64_t)&_NSConcreteStackBlock /* 0x10009c0b8, import pointer */;
    local_1d0 = v17;
    local_1c8 = sub_100008600;
    local_1c0 = (uint64_t)&g_10009c230;
    local_1b8 = v44;
    uint64_t v45 = objc_retain(v44) /* arguments inferred */;
    objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_mas_makeConstraints(v41 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? mas_makeConstraints:] receiver class unknown */
    objc_release(local_1b8) /* arguments inferred */;
    objc_release(v41) /* arguments inferred */;
    objc_release(v39) /* arguments inferred */;
    objc_release(v34) /* arguments inferred */;
    objc_release(local_1f0) /* arguments inferred */;
    objc_release(v12) /* arguments inferred */;
    objc_release(v16) /* arguments inferred */;
    objc_release(v11) /* arguments inferred */;
    objc_release(local_150) /* arguments inferred */;
    objc_release(local_1e0) /* arguments inferred */;
    return objc_release(v45) /* arguments inferred */;
}

