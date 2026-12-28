// +[NSData(Base64Addition) dataWithBase64UrlEncodedString:] @ 0x100004a20 (PlugIns/Intents.appex/Intents)
// zword pseudocode

// assumes: aapcs64 at 6 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: +[NSData dataWithBase64UrlEncodedString:]
uint64_t _NSData_Base64Addition_dataWithBase64UrlEncodedString(uint64_t x0) {
    extern uint64_t g_1002b0be0;
    uint64_t v1 = g_1002b0be0;
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_base64StringFromBase64UrlEncodedString(v1 /* inferred receiver */ /* MF_Base64Codec */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [MF_Base64Codec base64StringFromBase64UrlEncodedString:] */
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_dataWithBase64String(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self dataWithBase64String:] self: class NSData or a subclass */
    objc_release(v2) /* arguments inferred */;
    return objc_autoreleaseReturnValue(v3) /* arguments inferred */; /* tail call */
}

