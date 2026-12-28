// -[TodayViewController openProxyAppAppURL] @ 0x100009938 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 7 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController openProxyAppAppURL]
uint64_t _TodayViewController_openProxyAppAppURL(uint64_t x0, uint64_t x1) {
    uint64_t local_58, local_50, local_40, local_38;
    extern uint64_t g_1000c0488, g_10007b3c8;
    code_ptr_t local_48;
    uint64_t v1 = g_1000c0488;
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_URLWithString(v1 /* inferred receiver */ /* NSURL */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSURL URLWithString:] */
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_extensionContext(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self extensionContext] self: instance of TodayViewController or a subclass */
    local_58 = (uint64_t)&_NSConcreteStackBlock /* 0x10009c0b8, import pointer */;
    local_50 = g_10007b3c8;
    local_48 = sub_1000099e4;
    local_40 = (uint64_t)&g_10009c380;
    local_38 = x0;
    objc_msgSend_openURL_completionHandler(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? openURL:completionHandler:] receiver class unknown */
    objc_release(v3) /* arguments inferred */;
    return objc_release(v2) /* arguments inferred */;
}

