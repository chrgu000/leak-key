// -[PXScriptRequestTask callWithArguments:] @ 0x100004b48 (PlugIns/Intents.appex/Intents)
// zword pseudocode

// assumes: aapcs64 at 25 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptRequestTask callWithArguments:]
uint64_t _PXScriptRequestTask_callWithArguments(uint64_t x0, uint64_t x1, uint64_t x2) {
    uint64_t v1 = objc_retain(x2) /* arguments inferred */;
    uint64_t v2 = objc_retain(x0) /* arguments inferred */;
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_callback(v2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? callback] receiver class unknown */
    uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_value(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? value] receiver class unknown */
    objc_release(v4) /* arguments inferred */;
    objc_release(v3) /* arguments inferred */;
    if (v4 != 0) {
        uint64_t v5 = objc_retainAutoreleasedReturnValue(objc_msgSend_callback(v2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? callback] receiver class unknown */
        uint64_t v6 = objc_retainAutoreleasedReturnValue(objc_msgSend_value(v5 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? value] receiver class unknown */
        objc_unsafeClaimAutoreleasedReturnValue(objc_msgSend_callWithArguments(v6 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? callWithArguments:] receiver class unknown */
        objc_release(v6) /* arguments inferred */;
        objc_release(v5) /* arguments inferred */;
    }
    uint64_t v7 = objc_retainAutoreleasedReturnValue(objc_msgSend_request(v2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? request] receiver class unknown */
    objc_release(v7) /* arguments inferred */;
    if (v7 != 0) {
        uint64_t v8 = objc_retainAutoreleasedReturnValue(objc_msgSend_request(v2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? request] receiver class unknown */
        objc_msgSend_removeTask(v8 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? removeTask:] receiver class unknown */
        objc_release(v8) /* arguments inferred */;
    }
    objc_release(v2) /* arguments inferred */;
    return objc_release(v1) /* arguments inferred */; /* tail call */
}

