// -[NSMutableArray(PXServer) serversSortByPing] @ 0x100004f1c (ProxyApp)
// zword pseudocode

// assumes: aapcs64 at 1 call with inferred arguments
// Objective-C method: -[NSMutableArray serversSortByPing]
uint64_t _NSMutableArray_PXServer_serversSortByPing(uint64_t x0, uint64_t x1) {
    return objc_msgSend_sortUsingComparator(x0 /* inferred receiver */ /* ... argument count unknown */); /* tail call */ /* objc: [self sortUsingComparator:] self: instance of NSMutableArray or a subclass */
}

