// -[NSString(HTTPHeader) px_httpHeaderItem] @ 0x100004ad4 (ProxyApp)
// zword pseudocode

// assumes: aapcs64 at 19 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[NSString px_httpHeaderItem]
uint64_t _NSString_HTTPHeader_px_httpHeaderItem(uint64_t x0) {
    extern uint64_t g_100751070;
    uint64_t v4;
    uint64_t v1 = g_100751070;
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_whitespaceAndNewlineCharacterSet(v1 /* inferred receiver */ /* NSCharacterSet */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSCharacterSet whitespaceAndNewlineCharacterSet] */
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_stringByTrimmingCharactersInSet(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self stringByTrimmingCharactersInSet:] self: instance of NSString or a subclass */
    objc_release(v2) /* arguments inferred */;
    if (objc_msgSend_length(v3 /* inferred receiver */ /* ... argument count unknown */) == 0) { /* objc: [? length] receiver class unknown */
        v4 = objc_retain(v3) /* arguments inferred */;
    } else {
        uint64_t v5 = g_100751070;
        uint64_t v6 = objc_retainAutoreleasedReturnValue(objc_msgSend_newlineCharacterSet(v5 /* inferred receiver */ /* NSCharacterSet */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSCharacterSet newlineCharacterSet] */
        uint64_t v7 = objc_retainAutoreleasedReturnValue(objc_msgSend_px_componentsSeparatedByCharactersInSet(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? px_componentsSeparatedByCharactersInSet:] receiver class unknown */
        objc_release(v6) /* arguments inferred */;
        if (objc_msgSend_count(v7 /* inferred receiver */ /* ... argument count unknown */) != 1) { /* objc: [? count] receiver class unknown */
            v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_componentsJoinedByString(v7 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? componentsJoinedByString:] receiver class unknown */
        } else {
            v4 = objc_retain(v3) /* arguments inferred */;
        }
        objc_release(v7) /* arguments inferred */;
    }
    objc_release(v3) /* arguments inferred */;
    return objc_autoreleaseReturnValue(v4) /* arguments inferred */; /* tail call */
}

