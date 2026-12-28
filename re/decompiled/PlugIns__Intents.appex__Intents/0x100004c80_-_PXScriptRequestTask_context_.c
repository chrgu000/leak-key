// -[PXScriptRequestTask context] @ 0x100004c80 (PlugIns/Intents.appex/Intents)
// zword pseudocode

// assumes: aapcs64 at 9 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptRequestTask context]
uint64_t _PXScriptRequestTask_context() {
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_urlOrOptions(/* ... argument count unknown */)) /* arguments inferred */; /* objc: [self urlOrOptions] self: instance of PXScriptRequestTask or a subclass */
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_value(v1 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? value] receiver class unknown */
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_context(v2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? context] receiver class unknown */
    objc_release(v2) /* arguments inferred */;
    objc_release(v1) /* arguments inferred */;
    return objc_autoreleaseReturnValue(v3) /* arguments inferred */; /* tail call */
}

