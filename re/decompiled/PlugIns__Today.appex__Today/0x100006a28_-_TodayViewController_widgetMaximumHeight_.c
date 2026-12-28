// -[TodayViewController widgetMaximumHeight] @ 0x100006a28 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 13 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController widgetMaximumHeight]
/*double*/ uint64_t _TodayViewController_widgetMaximumHeight(uint64_t x0) {
    uint64_t local_50, local_48, local_40, local_38;
    local_50 = v11;
    local_48 = v10;
    local_40 = v9;
    local_38 = v8;
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_servers(/* ... argument count unknown */)) /* arguments inferred */; /* objc: [self servers] self: instance of TodayViewController or a subclass */
    uint64_t v2 = objc_msgSend_count(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? count] receiver class unknown */
    objc_release(v1) /* arguments inferred */;
    objc_msgSend_widgetPrimaryHeight(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self widgetPrimaryHeight] self: instance of TodayViewController or a subclass */
    uint128_t v3 = __result_v0();
    uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_extensionContext(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self extensionContext] self: instance of TodayViewController or a subclass */
    objc_msgSend_widgetMaximumSizeForDisplayMode(v4 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? widgetMaximumSizeForDisplayMode:] receiver class unknown */
    uint128_t v5 = __result_v1();
    uint128_t v6 = __insert64_into128_at0(0, (uint64_t)v3);
    uint128_t v7 = __aarch64_float_bits64_subtract__v11(src1=v5, src2=v6, fpcr=fpcr);
    objc_release(v4) /* arguments inferred */;
    uint128_t v8 = __aarch64_float_bits64_divide__v0(src1=__insert64_into128_at0(0, (uint64_t)v7), src2=0x4046000000000000, fpcr=fpcr);
    uint64_t v9 = __aarch64_float_fixed_bits64_to_i64_frac0_toward_zero__x21(fpcr=fpcr, v0=v8);
    uint64_t v10 = objc_retainAutoreleasedReturnValue(objc_msgSend_servers(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self servers] self: instance of TodayViewController or a subclass */
    uint64_t v11 = objc_msgSend_count(v10 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? count] receiver class unknown */
    objc_release(v10) /* arguments inferred */;
    uint128_t v12 = __result_v0();
    uint128_t v13 = __aarch64_float_fixed_bits64_from_u64_frac0_fpcr__v0(fpcr=fpcr, v0=v12, x8=(v11 < v9 ? v11 : v9) * 0x2c);
    uint128_t v14 = __aarch64_float_bits64_add__v0(src1=v6, src2=v13, fpcr=fpcr);
    return /*double*/ (uint64_t)__aarch64_float_bits64_add__v0(src1=__insert64_into128_at0(0, (uint64_t)(v2 == 0 ? 0x4046000000000000 : 0x4040000000000000)), src2=v14, fpcr=fpcr);
}

