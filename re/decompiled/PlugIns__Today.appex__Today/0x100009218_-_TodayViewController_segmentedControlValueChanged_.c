// -[TodayViewController segmentedControlValueChanged:] @ 0x100009218 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 19 calls with inferred arguments; the stack canary __stack_chk_guard is intact: its copy in the frame and its checks are not shown; saves of x24, x23, x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController segmentedControlValueChanged:]
uint64_t _TodayViewController_segmentedControlValueChanged(uint64_t x0, uint64_t x1, uint64_t x2) {
    uint64_t local_68, local_60, local_58, local_50;
    extern uint64_t g_1000c0428, g_1000c0430;
    uint64_t v1 = g_1000c0428;
    uint64_t v2 = objc_retain(x2) /* arguments inferred */;
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedUserDefaults(v1 /* inferred receiver */ /* NSUserDefaults */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSUserDefaults sharedUserDefaults] */
    uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_objectForKey(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? objectForKey:] receiver class unknown */
    local_68 = (uint64_t)CFSTR("Config") /* 0x10009e600 */;
    local_60 = (uint64_t)CFSTR("Proxy") /* 0x10009e620 */;
    local_58 = (uint64_t)CFSTR("Direct") /* 0x10009e640 */;
    local_50 = (uint64_t)CFSTR("Scene") /* 0x10009e660 */;
    uint64_t v5 = g_1000c0430;
    uint64_t v6 = objc_retainAutoreleasedReturnValue(objc_msgSend_arrayWithObjects_count(v5 /* inferred receiver */ /* NSArray */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSArray arrayWithObjects:count:] */
    objc_msgSend_selectedSegmentIndex(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? selectedSegmentIndex] receiver class unknown */
    objc_release(v2) /* arguments inferred */;
    uint64_t v7 = objc_retainAutoreleasedReturnValue(objc_msgSend_objectAtIndexedSubscript(v6 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? objectAtIndexedSubscript:] receiver class unknown */
    uint64_t v8 = objc_msgSend_isEqualToString(v7 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? isEqualToString:] receiver class unknown */
    if (!(v8 & 1)) {
        objc_msgSend_setObject_forKey(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setObject:forKey:] receiver class unknown */
        objc_msgSend_synchronize(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? synchronize] receiver class unknown */
        sub_100032498(0x5ef, &g_10009c440) /* arguments inferred */;
    }
    objc_release(v7) /* arguments inferred */;
    objc_release(v6) /* arguments inferred */;
    objc_release(v4) /* arguments inferred */;
    return objc_release(v3) /* arguments inferred */;
}

