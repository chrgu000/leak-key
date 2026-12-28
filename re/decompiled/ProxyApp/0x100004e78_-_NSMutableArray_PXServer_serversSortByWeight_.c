// -[NSMutableArray(PXServer) serversSortByWeight] @ 0x100004e78 (ProxyApp)
// zword pseudocode

// assumes: aapcs64 at 1 call with inferred arguments
// Objective-C method: -[NSMutableArray serversSortByWeight]
uint64_t _NSMutableArray_PXServer_serversSortByWeight(uint64_t x0, uint64_t x1) {
    return objc_msgSend_sortUsingComparator(x0 /* inferred receiver */ /* ... argument count unknown */); /* tail call */ /* objc: [self sortUsingComparator:] self: instance of NSMutableArray or a subclass */
}

