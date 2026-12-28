// +[NSString(Base64Addition) stringFromBase64String:] @ 0x100004964 (PlugIns/Intents.appex/Intents)
// zword pseudocode

// assumes: aapcs64 at 6 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: +[NSString stringFromBase64String:]
uint64_t _NSString_Base64Addition_stringFromBase64String() {
    extern uint64_t g_1002b0be0, g_1002b0bd8;
    uint64_t v1 = g_1002b0be0;
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_dataFromBase64String(v1 /* inferred receiver */ /* MF_Base64Codec */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [MF_Base64Codec dataFromBase64String:] */
    uint64_t v3 = objc_alloc(g_1002b0bd8 /* NSString */) /* arguments inferred */;
    uint64_t v4 = objc_msgSend_initWithData_encoding(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(NSString instance) initWithData:encoding:] receiver from objc_alloc */
    objc_release(v2) /* arguments inferred */;
    return objc_autoreleaseReturnValue(v4) /* arguments inferred */; /* tail call */
}

