// -[TodayViewController startPingServers:] @ 0x100008c84 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 17 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController startPingServers:]
uint64_t _TodayViewController_startPingServers(uint64_t x0, uint64_t x1, uint64_t x2) {
    uint64_t local_40, local_38, local_78, local_70, local_60, local_58, local_50, local_48;
    extern uint64_t g_1000c0468, g_10007b3c8;
    code_ptr_t local_68;
    local_40 = v9;
    local_38 = v8;
    uint64_t v1 = objc_retain(x2) /* arguments inferred */;
    objc_msgSend_setupNetworkView(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setupNetworkView] self: instance of TodayViewController or a subclass */
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_pingIndicatorView(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self pingIndicatorView] self: instance of TodayViewController or a subclass */
    objc_msgSend_startAnimating(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? startAnimating] receiver class unknown */
    CFAbsoluteTimeGetCurrent(objc_release(v2) /* arguments inferred */) /* arguments inferred */;
    uint128_t v3 = __result_v0();
    uint64_t v4 = g_1000c0468;
    uint64_t v5 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedInstance(v4 /* inferred receiver */ /* PXPingManager */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXPingManager sharedInstance] */
    uint64_t v6 = objc_retainAutoreleasedReturnValue(objc_msgSend_allKeys(v1 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? allKeys] receiver class unknown */
    local_78 = (uint64_t)&_NSConcreteStackBlock /* 0x10009c0b8, import pointer */;
    local_70 = g_10007b3c8;
    local_68 = sub_100008d90;
    local_60 = (uint64_t)&g_10009c3b0;
    local_58 = v1;
    local_50 = x0;
    local_48 = v3;
    uint64_t v7 = objc_retain(v1) /* arguments inferred */;
    objc_msgSend_pingServerIds_withBlock(v5 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? pingServerIds:withBlock:] receiver class unknown */
    objc_release(v6) /* arguments inferred */;
    objc_release(v5) /* arguments inferred */;
    objc_release(local_58) /* arguments inferred */;
    return objc_release(v7) /* arguments inferred */;
}

