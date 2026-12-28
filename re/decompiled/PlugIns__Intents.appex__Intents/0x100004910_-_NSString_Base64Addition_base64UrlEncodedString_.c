// -[NSString(Base64Addition) base64UrlEncodedString] @ 0x100004910 (PlugIns/Intents.appex/Intents)
// zword pseudocode

// assumes: aapcs64 at 6 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[NSString base64UrlEncodedString]
uint64_t _NSString_Base64Addition_base64UrlEncodedString() {
    extern uint64_t g_1002b0be0;
    uint64_t v1 = g_1002b0be0;
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_base64String(/* ... argument count unknown */)) /* arguments inferred */; /* objc: [self base64String] self: instance of NSString or a subclass */
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_base64UrlEncodedStringFromBase64String(v1 /* inferred receiver */ /* MF_Base64Codec */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [MF_Base64Codec base64UrlEncodedStringFromBase64String:] */
    objc_release(v2) /* arguments inferred */;
    return objc_autoreleaseReturnValue(v3) /* arguments inferred */; /* tail call */
}

