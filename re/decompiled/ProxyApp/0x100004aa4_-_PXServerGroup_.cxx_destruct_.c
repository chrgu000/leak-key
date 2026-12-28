// -[PXServerGroup .cxx_destruct] @ 0x100004aa4 (ProxyApp)
// zword pseudocode

// assumes: aapcs64 at 2 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[PXServerGroup .cxx_destruct]
uint64_t _PXServerGroup_cxx_destruct(uint64_t x0) {
    objc_storeStrong(x0 + 0x18, 0) /* arguments inferred */;
    return objc_storeStrong(x0 + 0x10, 0) /* arguments inferred */; /* tail call */
}

