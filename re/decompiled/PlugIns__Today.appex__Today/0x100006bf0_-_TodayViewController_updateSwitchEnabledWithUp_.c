// -[TodayViewController updateSwitchEnabledWithUp:] @ 0x100006bf0 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 4 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController updateSwitchEnabledWithUp:]
uint64_t _TodayViewController_updateSwitchEnabledWithUp() {
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_switchItem(/* ... argument count unknown */)) /* arguments inferred */; /* objc: [self switchItem] self: instance of TodayViewController or a subclass */
    objc_msgSend_setOn(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setOn:] receiver class unknown */
    return objc_release(v1) /* arguments inferred */; /* tail call */
}

