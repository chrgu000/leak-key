// -[TodayViewController NEVPNStatusDidChangeNotification:] @ 0x1000086ac (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 9 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[TodayViewController NEVPNStatusDidChangeNotification:]
uint64_t _TodayViewController_NEVPNStatusDidChangeNotification(uint64_t x0, uint64_t x1, uint64_t x2) {
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_object(x2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? object] receiver class unknown */
    if (objc_msgSend_status(v1 /* inferred receiver */ /* ... argument count unknown */) != 3) objc_msgSend_status(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? status] receiver class unknown */ /* objc: [? status] receiver class unknown */
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_switchItem(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self switchItem] self: instance of TodayViewController or a subclass */
    objc_msgSend_setOn(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setOn:] receiver class unknown */
    objc_release(v2) /* arguments inferred */;
    return objc_release(v1) /* arguments inferred */; /* tail call */
}

