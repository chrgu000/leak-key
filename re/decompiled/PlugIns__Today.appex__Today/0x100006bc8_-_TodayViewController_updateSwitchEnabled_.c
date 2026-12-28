// -[TodayViewController updateSwitchEnabled] @ 0x100006bc8 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 2 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController updateSwitchEnabled]
uint64_t _TodayViewController_updateSwitchEnabled(uint64_t x0) {
    sub_100025f0c(/* unknown arguments */);
    return objc_msgSend_updateSwitchEnabledWithUp(x0 /* inferred receiver */ /* ... argument count unknown */); /* tail call */ /* objc: [self updateSwitchEnabledWithUp:] self: instance of TodayViewController or a subclass */
}

