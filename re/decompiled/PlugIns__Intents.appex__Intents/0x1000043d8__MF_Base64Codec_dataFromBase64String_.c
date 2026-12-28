// +[MF_Base64Codec dataFromBase64String:] @ 0x1000043d8 (PlugIns/Intents.appex/Intents)
// zword pseudocode

// assumes: aapcs64 at 16 calls with inferred arguments; saves of x24, x23, x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: +[MF_Base64Codec dataFromBase64String:]
uint64_t _MF_Base64Codec_dataFromBase64String(uint64_t x0, uint64_t x1, uint64_t x2) {
    extern uint64_t g_1002b0bd0;
    uint64_t v7, v10, v11;
    uint64_t v1 = objc_retain(x2) /* arguments inferred */;
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_stringByReplacingOccurrencesOfString_withString(v1 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? stringByReplacingOccurrencesOfString:withString:] receiver class unknown */
    objc_release(v1) /* arguments inferred */;
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_dataUsingEncoding(v2 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? dataUsingEncoding:] receiver class unknown */
    uint64_t v4 = objc_retainAutorelease(v3) /* arguments inferred */;
    uint64_t v5 = objc_msgSend_bytes(v4 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? bytes] receiver class unknown */
    uint64_t v6 = objc_msgSend_length(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? length] receiver class unknown */
    if (v6 + 4 < v6) {
        objc_release(v3) /* arguments inferred */;
        v7 = 0;
    } else {
        uint64_t v8 = (v6 + 3) >> 2;
        uint64_t v9 = malloc((v8 << 1) + v8);
        if (v9 == 0) {
            v7 = 0;
        } else {
            if (v6 != 0) {
                v10 = 0;
                v11 = 0;
                while (true) {
                    uint64_t v12 = *(uint8_t*)v5;
                    v5 = v5 + 1;
                    uint8_t v13 = *(uint8_t*)(v12 + 0x1001c4000);
                    if (v13 != 0xff) {
                        *(uint8_t*)(sp - 0x44 + v11) = v13;
                        if (v11 != 3) {
                            v11 = v11 + 1;
                        } else {
                            uint32_t v14 = *(uint8_t*)(sp - 0x43);
                            uint8_t *v15 = (uint8_t *)(v9 + v10);
                            *v15 = (v14 >> 4) | ((uint32_t)*(uint8_t*)(sp - 0x44) << 2);
                            uint32_t v16 = *(uint8_t*)(sp - 0x42);
                            v15[1] = (v16 >> 2) | (v14 << 4);
                            v15[2] = *(uint8_t*)(sp - 0x41) | (v16 << 6);
                            v10 = v10 + 3;
                            v11 = 0;
                        }
                    }
                    if (v6 == 1) break;
                    v6 = v6 - 1;
                }
                if (v11 == 2) {
                    *(uint8_t*)(v9 + v10) = ((uint32_t)*(uint8_t*)(sp - 0x43) >> 4) | ((uint32_t)*(uint8_t*)(sp - 0x44) << 2);
                } else if (v11 == 3) {
                    uint32_t v17 = *(uint8_t*)(sp - 0x43);
                    uint8_t *v18 = (uint8_t *)(v9 + v10);
                    *v18 = (v17 >> 4) | ((uint32_t)*(uint8_t*)(sp - 0x44) << 2);
                    v18[1] = ((uint32_t)*(uint8_t*)(sp - 0x42) >> 2) | (v17 << 4);
                }
            }
            uint64_t v19 = objc_alloc(g_1002b0bd0 /* NSData */) /* arguments inferred */;
            v7 = objc_msgSend_initWithBytesNoCopy_length_freeWhenDone(v19 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(NSData instance) initWithBytesNoCopy:length:freeWhenDone:] receiver from objc_alloc */
        }
        objc_release(v3) /* arguments inferred */;
    }
    objc_release(v2) /* arguments inferred */;
    return objc_autoreleaseReturnValue(v7) /* arguments inferred */; /* tail call */
}
// landing pad 0x100004644: cleanup code of this function that only an exception reaches, shown as a routine of its own
// observed: the LSDA at 0x1001c24d4 names this landing pad, with no action (cleanup), for the calls in 0x10000463c..0x100004640 (call-site record at file offset 0x1c2514, bytes e40404ec0400)
// inferred (Itanium C++ ABI, libunwind): the personality enters here when an exception unwinds through one of those calls; x0 is the exception object and x1 the selector, sp, x29, x19 to x28 and d8 to d15 hold their values at that call, as the unwinder restores them, and every other register is undefined: the routine is partial if it reads one before writing it. A register shown by its name holds that entry value
// assumes: aapcs64 at 2 calls with inferred arguments
void landing_pad_100004644(uint64_t x0) {
    objc_end_catch(/* unknown arguments */);
    _Unwind_Resume(x0) /* arguments inferred */;
    __no_fallthrough(); /* inferred after call */
}

