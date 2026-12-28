// +[NSData(Base64Addition) dataWithBase64String:] @ 0x100004a14 (PlugIns/Intents.appex/Intents)
// zword pseudocode

// assumes: aapcs64 at 1 call with inferred arguments
// Objective-C method: +[NSData dataWithBase64String:]
uint64_t _NSData_Base64Addition_dataWithBase64String() {
    extern uint64_t g_1002b0be0;
    uint64_t v1 = g_1002b0be0;
    return objc_msgSend_dataFromBase64String(v1 /* inferred receiver */ /* MF_Base64Codec */ /* ... argument count unknown */); /* tail call */ /* objc: [MF_Base64Codec dataFromBase64String:] */
}

