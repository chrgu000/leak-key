// -[NSString(Base64Addition) base64String] @ 0x1000048bc (PlugIns/Intents.appex/Intents)
// zword pseudocode

// assumes: aapcs64 at 6 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[NSString base64String]
uint64_t _NSString_Base64Addition_base64String(uint64_t x0, uint64_t x1) {
    extern uint64_t g_1002b0be0;
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_dataUsingEncoding(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self dataUsingEncoding:] self: instance of NSString or a subclass */
    uint64_t v2 = g_1002b0be0;
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_base64StringFromData(v2 /* inferred receiver */ /* MF_Base64Codec */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [MF_Base64Codec base64StringFromData:] */
    objc_release(v1) /* arguments inferred */;
    return objc_autoreleaseReturnValue(v3) /* arguments inferred */; /* tail call */
}

