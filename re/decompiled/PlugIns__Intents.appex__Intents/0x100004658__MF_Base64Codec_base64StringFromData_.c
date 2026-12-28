// +[MF_Base64Codec base64StringFromData:] @ 0x100004658 (PlugIns/Intents.appex/Intents)
// zword pseudocode

// assumes: aapcs64 at 10 calls with inferred arguments; saves of x24, x23, x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: +[MF_Base64Codec base64StringFromData:]
uint64_t _MF_Base64Codec_base64StringFromData(uint64_t x0, uint64_t x1, uint64_t x2) {
    extern uint64_t g_1002b0bd8;
    extern uint64_t g_1001c4140[];
    uint8_t v28;
    uint64_t v3, v12, v13, v14, v15, v16, v17, v18, v25, v26;
    uint8_t *v27;
    uint64_t v1 = objc_retain(x2) /* arguments inferred */;
    uint64_t v2 = objc_msgSend_length(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? length] receiver class unknown */
    if (v2 > 0xbffffffffffffff9) {
        v3 = 0;
    } else {
        uint64_t v4 = __multiply_high_64(v2, 0xaaaaaaaaaaaaaaab) >> 1;
        uint64_t v5 = (v4 << 1) + v4;
        size_t v6 = g_1001c4140[v2 - v5];
        bool v7 = v2 == v5;
        size_t v8 = (v7 ? v4 : v4 + 1) << 2;
        uint64_t v9 = malloc(v8);
        if (v9 == 0) {
            v3 = 0;
        } else {
            uint64_t v10 = objc_retainAutorelease(v1) /* arguments inferred */;
            uint64_t v11 = objc_msgSend_bytes(v10 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? bytes] receiver class unknown */
            if (v2 < 3) {
                v12 = 0;
                v13 = 0;
            } else {
                v14 = v11 + 2;
                v15 = v9 + 3;
                v16 = 0;
                v17 = 0;
                v18 = v2;
                while (true) {
                    uint64_t v19 = *(uint8_t*)(v14 - 2);
                    uint64_t v20 = *(uint8_t*)(v14 - 1);
                    uint64_t v21 = *(uint8_t*)v14;
                    v14 = v14 + 3;
                    *(uint8_t*)(v15 - 3) = *(uint8_t*)((v19 >> 2) + 0x1001c4100);
                    uint8_t v22 = *(uint8_t*)((((v21 >> 6) & 0xffffffffffffffc3) | ((v20 & 0xf) << 2)) + 0x1001c4100);
                    *(uint8_t*)(v15 - 2) = *(uint8_t*)((((v20 >> 4) & 0xffffffffffffffcf) | ((v19 & 3) << 4)) + 0x1001c4100);
                    v18 = v18 - 3;
                    v17 = v17 - 4;
                    uint8_t v23 = *(uint8_t*)((v21 & 0x3f) + 0x1001c4100);
                    *(uint8_t*)(v15 - 1) = v22;
                    *(uint8_t*)v15 = v23;
                    v16 = v16 - 3;
                    if (v18 <= 2) break;
                    v15 = v15 + 4;
                }
                v13 = 0 - v17;
                v12 = 0 - v16;
            }
            uint64_t v24 = v2 - v12;
            if (v24 == 1) {
                v25 = 0;
                v26 = *(uint8_t*)(v11 + v12);
                v27 = (uint8_t *)(v9 + v13);
                v28 = *(uint8_t*)(((((uint32_t)v25 >> 4) & 0xffffffffffffffcf) | ((v26 & 3) << 4)) + 0x1001c4100);
                *v27 = *(uint8_t*)((v26 >> 2) + 0x1001c4100);
                v27[1] = v28;
                v27[2] = *(uint8_t*)(((v25 & 0xf) << 2) + 0x1001c4100);
            } else if (v24 == 2) {
                v25 = *(uint8_t*)(v11 + v12 + 1);
                v26 = *(uint8_t*)(v11 + v12);
                v27 = (uint8_t *)(v9 + v13);
                v28 = *(uint8_t*)(((((uint32_t)v25 >> 4) & 0xffffffffffffffcf) | ((v26 & 3) << 4)) + 0x1001c4100);
                *v27 = *(uint8_t*)((v26 >> 2) + 0x1001c4100);
                v27[1] = v28;
                v27[2] = *(uint8_t*)(((v25 & 0xf) << 2) + 0x1001c4100);
            }
            if (!v7) memset(v9 + (v8 - v6), 0x3d, v6);
            uint64_t v29 = objc_alloc(g_1002b0bd8 /* NSString */) /* arguments inferred */;
            v3 = objc_msgSend_initWithBytesNoCopy_length_encoding_freeWhenDone(v29 /* inferred receiver */ /* ... argument count unknown */); /* objc: [(NSString instance) initWithBytesNoCopy:length:encoding:freeWhenDone:] receiver from objc_alloc */
        }
    }
    objc_release(v1) /* arguments inferred */;
    return objc_autoreleaseReturnValue(v3) /* arguments inferred */; /* tail call */
}
// landing pad 0x1000048a8: cleanup code of this function that only an exception reaches, shown as a routine of its own
// observed: the LSDA at 0x1001c2534 names this landing pad, with no action (cleanup), for the calls in 0x1000048a0..0x1000048a4 (call-site record at file offset 0x1c2568, bytes c80404d00400)
// inferred (Itanium C++ ABI, libunwind): the personality enters here when an exception unwinds through one of those calls; x0 is the exception object and x1 the selector, sp, x29, x19 to x28 and d8 to d15 hold their values at that call, as the unwinder restores them, and every other register is undefined: the routine is partial if it reads one before writing it. A register shown by its name holds that entry value
// assumes: aapcs64 at 2 calls with inferred arguments
void landing_pad_1000048a8(uint64_t x0) {
    objc_end_catch(/* unknown arguments */);
    _Unwind_Resume(x0) /* arguments inferred */;
    __no_fallthrough(); /* inferred after call */
}

