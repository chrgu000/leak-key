// +[MF_Base64Codec base64StringFromBase64UrlEncodedString:] @ 0x10000428c (PlugIns/Intents.appex/Intents)
// zword pseudocode

// assumes: aapcs64 at 10 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: +[MF_Base64Codec base64StringFromBase64UrlEncodedString:]
uint64_t _MF_Base64Codec_base64StringFromBase64UrlEncodedString(uint64_t x0, uint64_t x1, uint64_t x2) {
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_stringByReplacingOccurrencesOfString_withString(x2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? stringByReplacingOccurrencesOfString:withString:] receiver class unknown */
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_stringByReplacingOccurrencesOfString_withString(v1 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? stringByReplacingOccurrencesOfString:withString:] receiver class unknown */
    objc_release(v1) /* arguments inferred */;
    uint64_t v3 = objc_msgSend_length(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? length] receiver class unknown */
    if ((v3 & 3) != 2 && (v3 & 3) != 3) {
        return objc_autoreleaseReturnValue(v2) /* arguments inferred */; /* tail call */
    }
    uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_stringByAppendingString(v2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? stringByAppendingString:] receiver class unknown */
    objc_release(v2) /* arguments inferred */;
    v2 = v4;
    return objc_autoreleaseReturnValue(v2) /* arguments inferred */; /* tail call */
}

