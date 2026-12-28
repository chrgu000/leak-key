// -[TodayViewController widgetPrimaryHeight] @ 0x1000069d8 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 4 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController widgetPrimaryHeight]
/*double*/ uint64_t _TodayViewController_widgetPrimaryHeight() {
    uint64_t local_30, local_28;
    local_30 = v9;
    local_28 = v8;
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_extensionContext(/* ... argument count unknown */)) /* arguments inferred */; /* objc: [self extensionContext] self: instance of TodayViewController or a subclass */
    objc_msgSend_widgetMaximumSizeForDisplayMode(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? widgetMaximumSizeForDisplayMode:] receiver class unknown */
    uint128_t v2 = __result_v1();
    uint128_t v3 = __aarch64_float_bits64_add__v8(src1=v2, src2=0xc046000000000000, fpcr=fpcr);
    objc_release(v1) /* arguments inferred */;
    return /*double*/ (uint64_t)v3;
}

