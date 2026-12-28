// -[PXScriptRequestTask fire] @ 0x100004ce4 (PlugIns/Intents.appex/Intents)
// zword pseudocode

// assumes: aapcs64 at 4 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptRequestTask fire]
uint64_t _PXScriptRequestTask_fire() {
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_request(/* ... argument count unknown */)) /* arguments inferred */; /* objc: [self request] self: instance of PXScriptRequestTask or a subclass */
    objc_msgSend_doRequestTask(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? doRequestTask:] receiver class unknown */
    return objc_release(v1) /* arguments inferred */; /* tail call */
}

