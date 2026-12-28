// -[PXServer initWithCoder:] @ 0x10000beec (Extensions/Shortcuts.appex/Shortcuts)
// zword pseudocode

// assumes: aapcs64 at 2 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[PXServer initWithCoder:]
uint64_t _PXServer_initWithCoder() {
    uint64_t v1 = objc_retain_x2(/* unknown arguments */);
    return sub_10000b780(v1) /* arguments inferred */;
}

