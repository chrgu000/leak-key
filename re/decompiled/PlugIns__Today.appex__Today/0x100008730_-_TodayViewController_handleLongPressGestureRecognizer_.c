// -[TodayViewController handleLongPressGestureRecognizer:] @ 0x100008730 (PlugIns/Today.appex/Today)
// zword pseudocode

struct s_100008730_1 {
    uint64_t field_0;
    uint64_t field_8;
    uint64_t field_10;
    uint64_t field_18;
    uint64_t field_20;
    uint64_t field_28;
    uint8_t pad_30[0x40];
};
// assumes: aapcs64 at 14 calls with inferred arguments; a callee given a frame address touches only the object there; saves of x24, x23, x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController handleLongPressGestureRecognizer:]
uint64_t _TodayViewController_handleLongPressGestureRecognizer(uint64_t x0, uint64_t x1, uint64_t x2) {
    extern uint64_t g_10007b3c8;
    struct s_100008730_1 local_70;
    uint64_t v2;
    uint64_t v1 = objc_retain(x2) /* arguments inferred */;
    if (objc_msgSend_state(v1 /* inferred receiver */ /* ... argument count unknown */) == 1) { /* objc: [? state] receiver class unknown */
        v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_headerView(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self headerView] self: instance of TodayViewController or a subclass */
        objc_msgSend_alpha(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? alpha] receiver class unknown */
        uint128_t v3 = __result_v0();
        if (__float_oeq((uint64_t)v3, 0.0, fpcr)) {
            objc_release(v2) /* arguments inferred */;
        } else {
            uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_servers(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self servers] self: instance of TodayViewController or a subclass */
            uint64_t v5 = objc_msgSend_count(v4 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? count] receiver class unknown */
            objc_release(v4) /* arguments inferred */;
            objc_release(v2) /* arguments inferred */;
            if (v5 != 0) {
                local_70.field_0 = (uint64_t)&_NSConcreteStackBlock /* 0x10009c0b8, import pointer */;
                local_70.field_8 = g_10007b3c8;
                local_70.field_10 = (uint64_t)sub_100008828;
                local_70.field_18 = (uint64_t)&g_10009c320;
                local_70.field_20 = objc_retain(v1) /* arguments inferred */;
                local_70.field_28 = x0;
                sub_100032498(0x5ef, &local_70) /* arguments inferred */;
                v2 = local_70.field_20;
                objc_release(v2) /* arguments inferred */;
            }
        }
    }
    return objc_release(v1) /* arguments inferred */;
}

