// -[PXScriptItem toString] @ 0x100005c20 (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 11 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptItem toString]
uint64_t _PXScriptItem_toString(uint64_t x0) {
    uint64_t local_48, local_40, local_30, local_28;
    extern uint64_t g_1007e0738, g_10056e010;
    code_ptr_t local_38;
    uint64_t v1 = objc_opt_new(g_1007e0738 /* NSMutableArray */) /* arguments inferred */;
    uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_kv(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self kv] self: instance of PXScriptItem or a subclass */
    local_48 = (uint64_t)&_NSConcreteStackBlock /* 0x100728188, import pointer */;
    local_40 = g_10056e010;
    local_38 = sub_100005ce8;
    local_30 = (uint64_t)&g_1007283d8;
    local_28 = v1;
    uint64_t v3 = objc_retain(v1) /* arguments inferred */;
    objc_msgSend_enumerateKeysAndObjectsUsingBlock(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? enumerateKeysAndObjectsUsingBlock:] receiver class unknown */
    objc_release(v2) /* arguments inferred */;
    uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_componentsJoinedByString(v3 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? componentsJoinedByString:] receiver class unknown */
    objc_release(local_28) /* arguments inferred */;
    objc_release(v3) /* arguments inferred */;
    return objc_autoreleaseReturnValue(v4) /* arguments inferred */; /* tail call */
}

