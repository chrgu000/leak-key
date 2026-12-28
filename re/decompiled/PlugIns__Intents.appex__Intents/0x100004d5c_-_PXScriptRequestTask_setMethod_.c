// -[PXScriptRequestTask setMethod:] @ 0x100004d5c (PlugIns/Intents.appex/Intents)
// zword pseudocode

// assumes: aapcs64 at 1 call with inferred arguments
// Objective-C method: -[PXScriptRequestTask setMethod:]
uint64_t _PXScriptRequestTask_setMethod(uint64_t x0, uint64_t x1, uint64_t x2) {
    return objc_storeStrong(x0 + 0x20, x2) /* arguments inferred */; /* tail call */
}

