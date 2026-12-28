// -[PXConfigUploadViewController tableView:willDisplayCell:forRowAtIndexPath:] @ 0x1000047f4 (ProxyApp)
// zword pseudocode

// assumes: aapcs64 at 4 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[PXConfigUploadViewController tableView:willDisplayCell:forRowAtIndexPath:]
uint64_t _PXConfigUploadViewController_tableView_willDisplayCell_forRowAtIndexPath(uint64_t x0, uint64_t x1, uint64_t x2, uint64_t x3) {
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_textLabel(x3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? textLabel] receiver class unknown */
    objc_msgSend_setNumberOfLines(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setNumberOfLines:] receiver class unknown */
    return objc_release(v1) /* arguments inferred */; /* tail call */
}

