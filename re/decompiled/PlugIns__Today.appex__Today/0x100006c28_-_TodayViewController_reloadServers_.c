// -[TodayViewController reloadServers] @ 0x100006c28 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 5 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController reloadServers]
uint64_t _TodayViewController_reloadServers(uint64_t x0) {
    uint64_t v1 = objc_msgSend_isServersNeeded(/* ... argument count unknown */); /* objc: [self isServersNeeded] self: instance of TodayViewController or a subclass */
    if ((uint32_t)v1 == 0) return v1;
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_widgetManager(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self widgetManager] self: instance of TodayViewController or a subclass */
    objc_msgSend_trigger(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? trigger] receiver class unknown */
    return objc_release(v2) /* arguments inferred */; /* tail call */
}

