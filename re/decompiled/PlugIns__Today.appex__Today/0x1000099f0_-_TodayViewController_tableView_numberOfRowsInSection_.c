// -[TodayViewController tableView:numberOfRowsInSection:] @ 0x1000099f0 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 1 call with inferred arguments
// Objective-C method: -[TodayViewController tableView:numberOfRowsInSection:]
uint64_t _TodayViewController_tableView_numberOfRowsInSection() {
    return objc_msgSend_widgetMaximumNumberOfRows(/* ... argument count unknown */); /* tail call: thunk; every register, floating-point included, passes through unchanged */ /* objc: [self widgetMaximumNumberOfRows] self: instance of TodayViewController or a subclass */
}

