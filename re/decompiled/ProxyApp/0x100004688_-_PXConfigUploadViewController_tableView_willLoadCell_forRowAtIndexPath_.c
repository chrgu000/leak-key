// -[PXConfigUploadViewController tableView:willLoadCell:forRowAtIndexPath:] @ 0x100004688 (ProxyApp)
// zword pseudocode

// assumes: aapcs64 at 34 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXConfigUploadViewController tableView:willLoadCell:forRowAtIndexPath:]
uint64_t _PXConfigUploadViewController_tableView_willLoadCell_forRowAtIndexPath(uint64_t x0, uint64_t x1, uint64_t x2, uint64_t x3) {
    extern uint64_t g_100751060, g_100751058;
    uint64_t v1 = g_100751060;
    uint64_t v2 = objc_retain(x3) /* arguments inferred */;
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_systemFontOfSize(v1 /* inferred receiver */ /* UIFont */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIFont systemFontOfSize:] */
    uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_textLabel(v2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? textLabel] receiver class unknown */
    objc_msgSend_setFont(v4 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setFont:] receiver class unknown */
    objc_release(v4) /* arguments inferred */;
    objc_release(v3) /* arguments inferred */;
    uint64_t v5 = g_100751060;
    uint64_t v6 = objc_retainAutoreleasedReturnValue(objc_msgSend_systemFontOfSize(v5 /* inferred receiver */ /* UIFont */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIFont systemFontOfSize:] */
    uint64_t v7 = objc_retainAutoreleasedReturnValue(objc_msgSend_detailTextLabel(v2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? detailTextLabel] receiver class unknown */
    objc_msgSend_setFont(v7 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setFont:] receiver class unknown */
    objc_release(v7) /* arguments inferred */;
    objc_release(v6) /* arguments inferred */;
    uint64_t v8 = g_100751058;
    uint64_t v9 = objc_retainAutoreleasedReturnValue(objc_msgSend_appTextLabelTextColor(v8 /* inferred receiver */ /* UIColor */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIColor appTextLabelTextColor] */
    uint64_t v10 = objc_retainAutoreleasedReturnValue(objc_msgSend_textLabel(v2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? textLabel] receiver class unknown */
    objc_msgSend_setTextColor(v10 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setTextColor:] receiver class unknown */
    objc_release(v10) /* arguments inferred */;
    objc_release(v9) /* arguments inferred */;
    uint64_t v11 = g_100751058;
    uint64_t v12 = objc_retainAutoreleasedReturnValue(objc_msgSend_appDetailLabelTextColor(v11 /* inferred receiver */ /* UIColor */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIColor appDetailLabelTextColor] */
    uint64_t v13 = objc_retainAutoreleasedReturnValue(objc_msgSend_detailTextLabel(v2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? detailTextLabel] receiver class unknown */
    objc_msgSend_setTextColor(v13 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setTextColor:] receiver class unknown */
    objc_release(v13) /* arguments inferred */;
    objc_release(v12) /* arguments inferred */;
    uint64_t v14 = g_100751058;
    uint64_t v15 = objc_retainAutoreleasedReturnValue(objc_msgSend_appTableCellBackgroundColor(v14 /* inferred receiver */ /* UIColor */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UIColor appTableCellBackgroundColor] */
    objc_msgSend_setBackgroundColor(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setBackgroundColor:] receiver class unknown */
    objc_release(v2) /* arguments inferred */;
    return objc_release(v15) /* arguments inferred */; /* tail call */
}

