// -[PXConfigUploadViewController setWebUploader:] @ 0x1000049b4 (ProxyApp)
// zword pseudocode

// assumes: aapcs64 at 1 call with inferred arguments
// Objective-C method: -[PXConfigUploadViewController setWebUploader:]
uint64_t _PXConfigUploadViewController_setWebUploader(uint64_t x0, uint64_t x1, uint64_t x2) {
    extern int32_t g_1007530b8;
    return objc_storeStrong(x0 + (uint64_t)g_1007530b8, x2) /* arguments inferred */; /* tail call */
}

