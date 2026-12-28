// -[PXScriptItem parseWithMap:string:name:] @ 0x100004ffc (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 55 calls with inferred arguments; saves of x28, x27, x26, x25, x24, x23, x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptItem parseWithMap:string:name:]
uint64_t _PXScriptItem_parseWithMap_string_name(uint64_t x0, uint64_t x1, uint64_t x2, uint64_t x3, uint64_t x4) {
    uint64_t local_a0, local_70, local_68, local_80, local_78, local_98;
    extern uint64_t g_1007e0728;
    bool v29;
    uint64_t v5, v6, v7, v18, v19, v21, v25, v26, v27, v28, v31, v32, v33, v34, v35;
    uint64_t v1 = objc_retain(x2) /* arguments inferred */;
    uint64_t v2 = objc_retain(x3) /* arguments inferred */;
    uint64_t v3 = objc_retain(x4) /* arguments inferred */;
    uint64_t v4 = objc_msgSend_length(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? length] receiver class unknown */
    if (v4 == 0) {
        v5 = x0;
    } else {
        v6 = (uint64_t)&_DefaultRuneLocale /* 0x100728180, import pointer */;
        v7 = 0;
        while (true) {
            uint64_t v8 = objc_msgSend_characterAtIndex(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? characterAtIndex:] receiver class unknown */
            if ((uint32_t)v8 > 0x7f) {
                if ((uint32_t)__maskrune(v8, 0x4000) /* arguments inferred */ != 0) goto L_1000050ac;
            } else if ((*(uint32_t*)(v6 + ((uint64_t)(uint32_t)v8 << 2) + 0x3c) & 0x4000) != 0) {
                goto L_1000050ac;
            }
            v7 = v7 + 1;
            if (v4 == v7) {
                v5 = x0;
                break;
            }
        }
    }
L_1000053e8:
    uint64_t v9 = objc_retainAutoreleasedReturnValue(objc_msgSend_objectForKeyedSubscript(v1 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? objectForKeyedSubscript:] receiver class unknown */
    objc_release(v9) /* arguments inferred */;
    if (v9 != 0) {
        uint64_t v10 = g_1007e0728;
        uint64_t v11 = objc_retainAutoreleasedReturnValue(objc_msgSend_substringFromIndex(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? substringFromIndex:] receiver class unknown */
        local_a0 = v11;
        local_98 = v2;
        uint64_t v12 = objc_retainAutoreleasedReturnValue(objc_msgSend_stringWithFormat(v10 /* inferred receiver */ /* NSString */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSString stringWithFormat:] */
        objc_release(v2) /* arguments inferred */;
        objc_release(v11) /* arguments inferred */;
        objc_msgSend_parseWithMap_string(v5 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? parseWithMap:string:] receiver class unknown */
        uint64_t v13 = objc_retainAutoreleasedReturnValue(objc_msgSend_objectForKeyedSubscript(v1 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? objectForKeyedSubscript:] receiver class unknown */
        objc_msgSend_setObject_forKeyedSubscript(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setObject:forKeyedSubscript:] receiver class unknown */
        objc_release(v13) /* arguments inferred */;
        v2 = v12;
    }
    objc_release(v3) /* arguments inferred */;
    objc_release(v2) /* arguments inferred */;
    return objc_release(v1) /* arguments inferred */; /* tail call */
L_1000050ac:
    uint64_t v14 = objc_retainAutoreleasedReturnValue(objc_msgSend_substringToIndex(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? substringToIndex:] receiver class unknown */
    uint64_t v15 = objc_retainAutoreleasedReturnValue(objc_msgSend_lowercaseString(v14 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? lowercaseString] receiver class unknown */
    objc_release(v14) /* arguments inferred */;
    uint32_t v16 = objc_msgSend_isEqualToString(v15 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? isEqualToString:] receiver class unknown */
    local_70 = v15;
    local_68 = v2;
    if (v16 == 0) {
        uint64_t v17 = objc_msgSend_isEqualToString(v15 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? isEqualToString:] receiver class unknown */
        if (v17 & 1) {
        L_10000529c:
            objc_msgSend_setObject_forKeyedSubscript(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setObject:forKeyedSubscript:] receiver class unknown */
            v18 = v7 + 1;
            if (v18 >= v4) {
                v5 = x0;
            } else {
                v19 = 0x7fffffffffffffff;
                while (true) {
                    uint64_t v20 = objc_msgSend_characterAtIndex(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? characterAtIndex:] receiver class unknown */
                    if ((uint32_t)v20 > 0x7f) {
                        if ((uint32_t)__maskrune(v20, 0x4000) /* arguments inferred */ != 0) {
                            if (v19 != 0x7fffffffffffffff) {
                                v5 = x0;
                                v21 = objc_retainAutoreleasedReturnValue(objc_msgSend_substringWithRange(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? substringWithRange:] receiver class unknown */
                                objc_msgSend_setObject_forKeyedSubscript(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setObject:forKeyedSubscript:] receiver class unknown */
                                objc_release(v21) /* arguments inferred */;
                                break;
                            }
                            v19 = 0x7fffffffffffffff;
                        } else {
                            v19 = v19 == 0x7fffffffffffffff ? v18 : v19;
                        }
                    } else if ((*(uint32_t*)(v6 + ((uint64_t)(uint32_t)v20 << 2) + 0x3c) & 0x4000) == 0) {
                        v19 = v19 == 0x7fffffffffffffff ? v18 : v19;
                    } else if (v19 != 0x7fffffffffffffff) {
                        v5 = x0;
                        v21 = objc_retainAutoreleasedReturnValue(objc_msgSend_substringWithRange(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */;
                        objc_msgSend_setObject_forKeyedSubscript(v1 /* inferred receiver */ /* ... argument count unknown */);
                        objc_release(v21) /* arguments inferred */;
                        break;
                    } else {
                        v19 = 0x7fffffffffffffff;
                    }
                    v18 = v18 + 1;
                    if (v4 == v18) {
                        v5 = x0;
                        break;
                    }
                }
            }
        } else {
            uint64_t v22 = objc_msgSend_isEqualToString(v15 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? isEqualToString:] receiver class unknown */
            if (v22 & 1) goto L_10000529c;
            uint64_t v23 = objc_msgSend_isEqualToString(v15 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? isEqualToString:] receiver class unknown */
            if (v23 & 1) goto L_10000529c;
            uint64_t v24 = objc_msgSend_isEqualToString(v15 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? isEqualToString:] receiver class unknown */
            if (v24 & 1) goto L_10000529c;
            if ((uint32_t)objc_msgSend_isEqualToString(v15 /* inferred receiver */ /* ... argument count unknown */) != 0) goto L_10000529c; /* objc: [? isEqualToString:] receiver class unknown */
            v5 = x0;
        }
    } else {
        objc_msgSend_setObject_forKeyedSubscript(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setObject:forKeyedSubscript:] receiver class unknown */
        v25 = v7 + 1;
        if (v25 >= v4) {
            v26 = 0x7fffffffffffffff;
            v5 = x0;
            v27 = 0x7fffffffffffffff;
        } else {
            local_80 = v1;
            local_78 = 0x7fffffffffffffff;
            v26 = 0x7fffffffffffffff;
            v28 = 0;
            v27 = 0x7fffffffffffffff;
            v29 = 0;
            while (true) {
                uint64_t v30 = objc_msgSend_characterAtIndex(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? characterAtIndex:] receiver class unknown */
                if ((uint32_t)v30 > 0x7f) {
                    if ((uint32_t)__maskrune(v30, 0x4000) /* arguments inferred */ != 0) {
                        v26 = v29 == 0 ? v25 : v26;
                        if (v28 != 0) {
                            v1 = local_80;
                            break;
                        }
                        v29 = 1;
                    } else if ((uint32_t)v30 == 0x22) {
                        v31 = local_78;
                        if (v31 != 0x7fffffffffffffff) {
                            v28 = v25 - v31;
                            v32 = objc_retainAutoreleasedReturnValue(objc_msgSend_substringWithRange(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? substringWithRange:] receiver class unknown */
                            v33 = local_80;
                            objc_msgSend_setObject_forKeyedSubscript(v33 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setObject:forKeyedSubscript:] receiver class unknown */
                            objc_release(v32) /* arguments inferred */;
                            v29 = 0;
                        } else {
                            v34 = v7 + 2;
                            local_78 = v34;
                            v29 = 0;
                        }
                    } else if ((uint32_t)v30 == 0x27) {
                        v31 = local_78;
                        if (v31 != 0x7fffffffffffffff) {
                            v28 = v25 - v31;
                            v32 = objc_retainAutoreleasedReturnValue(objc_msgSend_substringWithRange(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */;
                            v33 = local_80;
                            objc_msgSend_setObject_forKeyedSubscript(v33 /* inferred receiver */ /* ... argument count unknown */);
                            objc_release(v32) /* arguments inferred */;
                            v29 = 0;
                        } else {
                            v34 = v25 + 1;
                            local_78 = v34;
                            v29 = 0;
                        }
                    } else if ((uint32_t)v30 == 0x3d) {
                        v35 = objc_retainAutoreleasedReturnValue(objc_msgSend_substringWithRange(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? substringWithRange:] receiver class unknown */
                        v1 = local_80;
                        objc_msgSend_setObject_forKeyedSubscript(v1 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setObject:forKeyedSubscript:] receiver class unknown */
                        objc_release(v35) /* arguments inferred */;
                        break;
                    } else {
                        v27 = v27 == 0x7fffffffffffffff ? v25 : v27;
                        v29 = 0;
                    }
                } else if ((*(uint32_t*)(v6 + ((uint64_t)(uint32_t)v30 << 2) + 0x3c) & 0x4000) == 0) {
                    if ((uint32_t)v30 == 0x22) {
                        v31 = local_78;
                        if (v31 != 0x7fffffffffffffff) {
                            v28 = v25 - v31;
                            v32 = objc_retainAutoreleasedReturnValue(objc_msgSend_substringWithRange(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */;
                            v33 = local_80;
                            objc_msgSend_setObject_forKeyedSubscript(v33 /* inferred receiver */ /* ... argument count unknown */);
                            objc_release(v32) /* arguments inferred */;
                            v29 = 0;
                        } else {
                            v34 = v7 + 2;
                            local_78 = v34;
                            v29 = 0;
                        }
                    } else if ((uint32_t)v30 == 0x27) {
                        v31 = local_78;
                        if (v31 != 0x7fffffffffffffff) {
                            v28 = v25 - v31;
                            v32 = objc_retainAutoreleasedReturnValue(objc_msgSend_substringWithRange(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */;
                            v33 = local_80;
                            objc_msgSend_setObject_forKeyedSubscript(v33 /* inferred receiver */ /* ... argument count unknown */);
                            objc_release(v32) /* arguments inferred */;
                            v29 = 0;
                        } else {
                            v34 = v25 + 1;
                            local_78 = v34;
                            v29 = 0;
                        }
                    } else {
                        if ((uint32_t)v30 == 0x3d) {
                            v35 = objc_retainAutoreleasedReturnValue(objc_msgSend_substringWithRange(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */;
                            v1 = local_80;
                            objc_msgSend_setObject_forKeyedSubscript(v1 /* inferred receiver */ /* ... argument count unknown */);
                            objc_release(v35) /* arguments inferred */;
                            goto L_100005354;
                        }
                        v27 = v27 == 0x7fffffffffffffff ? v25 : v27;
                        v29 = 0;
                    }
                } else {
                    v26 = v29 == 0 ? v25 : v26;
                    if (v28 != 0) {
                        v1 = local_80;
                        break;
                    }
                    v29 = 1;
                }
                uint64_t v36 = v25 + 1;
                if (v4 == v36) {
                    v1 = local_80;
                    break;
                }
                v7 = v25;
                v25 = v36;
            }
        L_100005354:
            v5 = x0;
        }
        v21 = objc_retainAutoreleasedReturnValue(objc_msgSend_objectForKeyedSubscript(v1 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? objectForKeyedSubscript:] receiver class unknown */
        if (v21 != 0 || v26 == 0x7fffffffffffffff) {
            objc_release(v21) /* arguments inferred */;
        } else if (v27 != 0x7fffffffffffffff) {
            v21 = objc_retainAutoreleasedReturnValue(objc_msgSend_substringWithRange(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */;
            objc_msgSend_setObject_forKeyedSubscript(v1 /* inferred receiver */ /* ... argument count unknown */);
            objc_release(v21) /* arguments inferred */;
        }
    }
    objc_release(local_70) /* arguments inferred */;
    v2 = local_68;
    goto L_1000053e8;
}

