// -[TodayViewController widgetManager] @ 0x100006c74 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 11 calls with inferred arguments; a callee given a frame address touches only the object there; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController widgetManager]
uint64_t _TodayViewController_widgetManager(uint64_t x0) {
    uint64_t local_60, local_58, local_48;
    extern uint64_t g_1000c0408, g_10007b3c8;
    code_ptr_t local_50;
    extern int32_t g_1000c0998;
    uint64_t v4;
    uint64_t v1 = objc_msgSend_isServersNeeded(/* ... argument count unknown */); /* objc: [self isServersNeeded] self: instance of TodayViewController or a subclass */
    uint64_t v2 = x0 + (uint64_t)g_1000c0998;
    uint64_t v3 = *(uint64_t*)v2;
    if ((v1 & 1) == 0) {
        *(uint64_t*)v2 = 0;
        objc_release(v3) /* arguments inferred */;
        v4 = 0;
        return objc_autoreleaseReturnValue(v4) /* arguments inferred */; /* tail call */
    }
    if (v3 == 0) {
        uint64_t v5 = objc_opt_new(g_1000c0408 /* PXServerManager */) /* arguments inferred */;
        uint64_t v6 = *(uint64_t*)v2;
        *(uint64_t*)v2 = v5;
        objc_release(v6) /* arguments inferred */;
        objc_initWeak(sp - 0x38, x0) /* arguments inferred */;
        uint64_t v7 = *(uint64_t*)v2;
        local_60 = (uint64_t)&_NSConcreteStackBlock /* 0x10009c0b8, import pointer */;
        local_58 = g_10007b3c8;
        local_50 = sub_100006d74;
        local_48 = (uint64_t)&g_10009c2c0;
        objc_copyWeak(sp - 0x40, sp - 0x38) /* arguments inferred */;
        objc_msgSend_notifyWithBlock(v7 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? notifyWithBlock:] receiver class unknown */
        objc_destroyWeak(sp - 0x40) /* arguments inferred */;
        objc_destroyWeak(sp - 0x38) /* arguments inferred */;
        v3 = *(uint64_t*)v2;
    }
    v4 = objc_retain(v3) /* arguments inferred */;
    return objc_autoreleaseReturnValue(v4) /* arguments inferred */; /* tail call */
}
// landing pad 0x100006d58: cleanup code of this function that only an exception reaches, shown as a routine of its own
// observed: the LSDA at 0x10007c214 names this landing pad, with no action (cleanup), for the calls in 0x100006d10..0x100006d1c (call-site record at file offset 0x7c21d, bytes 9c010ce40100)
// inferred (Itanium C++ ABI, libunwind): the personality enters here when an exception unwinds through one of those calls; x0 is the exception object and x1 the selector, sp, x29, x19 to x28 and d8 to d15 hold their values at that call, as the unwinder restores them, and every other register is undefined: the routine is partial if it reads one before writing it. A register shown by its name holds that entry value
// assumes: aapcs64 at 3 calls with inferred arguments
void landing_pad_100006d58(uint64_t x0) {
    objc_destroyWeak(x22 + 0x20) /* arguments inferred */;
    objc_destroyWeak(sp + 0x28) /* arguments inferred */;
    _Unwind_Resume(x0) /* arguments inferred */;
    __no_fallthrough(); /* inferred after call */
}

