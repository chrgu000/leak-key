// -[TodayViewController widgetMaximumNumberOfRows] @ 0x100006b10 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 12 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController widgetMaximumNumberOfRows]
uint64_t _TodayViewController_widgetMaximumNumberOfRows(uint64_t x0) {
    uint64_t local_30, local_28;
    local_30 = v9;
    local_28 = v8;
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_extensionContext(/* ... argument count unknown */)) /* arguments inferred */; /* objc: [self extensionContext] self: instance of TodayViewController or a subclass */
    objc_msgSend_widgetMaximumSizeForDisplayMode(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? widgetMaximumSizeForDisplayMode:] receiver class unknown */
    uint128_t v2 = __result_v1();
    objc_release(v1) /* arguments inferred */;
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_extensionContext(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self extensionContext] self: instance of TodayViewController or a subclass */
    objc_msgSend_widgetMaximumSizeForDisplayMode(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? widgetMaximumSizeForDisplayMode:] receiver class unknown */
    uint128_t v4 = __result_v1();
    uint128_t v5 = __aarch64_float_bits64_subtract__v8(src1=v4, src2=__insert64_into128_at0(0, (uint64_t)v2), fpcr=fpcr);
    objc_release(v3) /* arguments inferred */;
    uint64_t v6 = objc_retainAutoreleasedReturnValue(objc_msgSend_servers(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self servers] self: instance of TodayViewController or a subclass */
    uint64_t v7 = objc_msgSend_count(v6 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? count] receiver class unknown */
    objc_release(v6) /* arguments inferred */;
    uint128_t v8 = __result_v2();
    uint128_t v9 = __aarch64_float_bits64_divide__v0(src1=__insert64_into128_at0(0, (uint64_t)v5), src2=0x4046000000000000, fpcr=fpcr);
    uint128_t v10 = __aarch64_float_fixed_bits64_from_u64_frac0_fpcr__v2(fpcr=fpcr, v2=v8, x20=v7);
    uint128_t v11 = __aarch64_float_bits64_add__v0(src1=v9, src2=0x3ff0000000000000, fpcr=fpcr);
    return __aarch64_float_fixed_bits64_to_i64_frac0_toward_zero__x0(fpcr=fpcr, v0=(uint128_t)(__float_ogt((uint64_t)v11, (uint64_t)v10, fpcr) ? (uint64_t)v10 : (uint64_t)v11));
}

