// -[PXScriptRequestTask invalidate] @ 0x100004c44 (PlugIns/Intents.appex/Intents)
// zword pseudocode

// assumes: aapcs64 at 3 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptRequestTask invalidate]
uint64_t _PXScriptRequestTask_invalidate(uint64_t *x0) {
    uint64_t v1 = x0[2];
    x0[2] = 0;
    objc_release(v1) /* arguments inferred */;
    uint64_t v2 = x0[3];
    x0[3] = 0;
    objc_release(v2) /* arguments inferred */;
    return objc_storeWeak(x0 + 5 /* 0x28 bytes */, 0) /* arguments inferred */; /* tail call */
}

