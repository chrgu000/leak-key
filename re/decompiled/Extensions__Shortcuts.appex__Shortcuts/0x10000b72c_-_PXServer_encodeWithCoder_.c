// -[PXServer encodeWithCoder:] @ 0x10000b72c (Extensions/Shortcuts.appex/Shortcuts)
// zword pseudocode

// assumes: aapcs64 at 5 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXServer encodeWithCoder:]
uint64_t _PXServer_encodeWithCoder() {
    uint64_t local_38;
    uint64_t v1 = objc_retain_x2(/* unknown arguments */);
    uint64_t v2 = objc_retain_x19(v1) /* arguments inferred */;
    local_38 = v2;
    objc_release_x21(sub_10000b37c(v1, v2) /* arguments inferred */) /* arguments inferred */;
    return objc_release(local_38) /* arguments inferred */; /* tail call */
}

