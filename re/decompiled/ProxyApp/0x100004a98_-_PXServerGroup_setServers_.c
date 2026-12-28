// -[PXServerGroup setServers:] @ 0x100004a98 (ProxyApp)
// zword pseudocode

// assumes: aapcs64 at 1 call with inferred arguments
// Objective-C method: -[PXServerGroup setServers:]
uint64_t _PXServerGroup_setServers(uint64_t x0, uint64_t x1, uint64_t x2) {
    return objc_storeStrong(x0 + 0x18, x2) /* arguments inferred */; /* tail call */
}

