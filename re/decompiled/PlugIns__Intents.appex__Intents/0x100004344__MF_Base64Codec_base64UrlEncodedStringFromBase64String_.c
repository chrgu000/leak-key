// +[MF_Base64Codec base64UrlEncodedStringFromBase64String:] @ 0x100004344 (PlugIns/Intents.appex/Intents)
// zword pseudocode

// assumes: aapcs64 at 9 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: +[MF_Base64Codec base64UrlEncodedStringFromBase64String:]
uint64_t _MF_Base64Codec_base64UrlEncodedStringFromBase64String(uint64_t x0, uint64_t x1, uint64_t x2) {
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_stringByReplacingOccurrencesOfString_withString(x2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? stringByReplacingOccurrencesOfString:withString:] receiver class unknown */
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_stringByReplacingOccurrencesOfString_withString(v1 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? stringByReplacingOccurrencesOfString:withString:] receiver class unknown */
    objc_release(v1) /* arguments inferred */;
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_stringByReplacingOccurrencesOfString_withString(v2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? stringByReplacingOccurrencesOfString:withString:] receiver class unknown */
    objc_release(v2) /* arguments inferred */;
    return objc_autoreleaseReturnValue(v3) /* arguments inferred */; /* tail call */
}

