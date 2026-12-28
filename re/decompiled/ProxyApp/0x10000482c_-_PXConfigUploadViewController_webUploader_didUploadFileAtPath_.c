// -[PXConfigUploadViewController webUploader:didUploadFileAtPath:] @ 0x10000482c (ProxyApp)
// zword pseudocode

// assumes: aapcs64 at 13 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXConfigUploadViewController webUploader:didUploadFileAtPath:]
uint64_t _PXConfigUploadViewController_webUploader_didUploadFileAtPath(uint64_t x0, uint64_t x1, uint64_t x2, uint64_t x3) {
    extern uint64_t g_100751028, g_100751018, g_100751068;
    uint64_t v1 = g_100751028;
    uint64_t v2 = g_100751018;
    uint64_t v3 = objc_retain(x3) /* arguments inferred */;
    uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedInstance(v2 /* inferred receiver */ /* PXBundle */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXBundle sharedInstance] */
    uint64_t v5 = objc_retainAutoreleasedReturnValue(objc_msgSend_localizedStringForKey(v4 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? localizedStringForKey:] receiver class unknown */
    objc_msgSend_showSuccessWithStatus(v1 /* inferred receiver */ /* SVProgressHUD */ /* ... argument count unknown */); /* objc: [SVProgressHUD showSuccessWithStatus:] */
    objc_release(v5) /* arguments inferred */;
    objc_release(v4) /* arguments inferred */;
    uint64_t v6 = g_100751068;
    uint64_t v7 = objc_retainAutoreleasedReturnValue(objc_msgSend_defaultCenter(v6 /* inferred receiver */ /* NSNotificationCenter */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSNotificationCenter defaultCenter] */
    objc_msgSend_postNotificationName_object(v7 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? postNotificationName:object:] receiver class unknown */
    objc_release(v3) /* arguments inferred */;
    return objc_release(v7) /* arguments inferred */; /* tail call */
}

