// -[PXServerGroup isSubscribe] @ 0x1000049dc (ProxyApp)
// zword pseudocode

// assumes: aapcs64 at 11 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXServerGroup isSubscribe]
uint64_t _PXServerGroup_isSubscribe(uint64_t x0) {
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_servers(/* ... argument count unknown */)) /* arguments inferred */; /* objc: [self servers] self: instance of PXServerGroup or a subclass */
    uint64_t v2 = objc_msgSend_count(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? count] receiver class unknown */
    objc_release(v1) /* arguments inferred */;
    if (v2 == 0) return 0;
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_servers(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self servers] self: instance of PXServerGroup or a subclass */
    uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_firstObject(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? firstObject] receiver class unknown */
    objc_release(v3) /* arguments inferred */;
    uint64_t v5 = objc_msgSend_isSubscribe(v4 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? isSubscribe] receiver class unknown */
    objc_release(v4) /* arguments inferred */;
    return v5;
}

