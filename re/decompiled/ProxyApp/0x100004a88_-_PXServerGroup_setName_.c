// -[PXServerGroup setName:] @ 0x100004a88 (ProxyApp)
// zword pseudocode

// assumes: aapcs64 at 1 call with inferred arguments
// Objective-C method: -[PXServerGroup setName:]
uint64_t _PXServerGroup_setName(uint64_t x0, uint64_t x1, uint64_t x2) {
    return objc_setProperty_nonatomic_copy(x0, x1, x2, 0x10) /* arguments inferred */; /* tail call */
}

