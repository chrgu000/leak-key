// -[PXScriptItem init] @ 0x100004bec (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

struct s_100004bec_1 {
    uint64_t field_0;
    uint64_t field_8;
    uint8_t pad_10[0x30];
};
// assumes: aapcs64 at 12 calls with inferred arguments; a callee given a frame address touches only the object there; saves of x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptItem init]
uint64_t _PXScriptItem_init(uint64_t x0) {
    extern uint64_t g_1007e1538, g_1007e0708;
    struct s_100004bec_1 local_40;
    uint64_t v1 = g_1007e1538;
    local_40.field_0 = x0;
    local_40.field_8 = v1;
    uint64_t v2 = objc_msgSendSuper2(&local_40, "init") /* arguments inferred */; /* objc: [super init] lookup from the superclass of PXScriptItem */
    if (v2 != 0) {
        uint64_t v3 = g_1007e0708;
        uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_UUID(v3 /* inferred receiver */ /* NSUUID */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSUUID UUID] */
        uint64_t v5 = objc_retainAutoreleasedReturnValue(objc_msgSend_UUIDString(v4 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [? UUIDString] receiver class unknown */
        objc_msgSend_setUuid(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setUuid:] receiver class unknown */
        objc_release(v5) /* arguments inferred */;
        objc_release(v4) /* arguments inferred */;
        uint64_t v6 = dispatch_semaphore_create(1) /* arguments inferred */;
        objc_msgSend_setLock(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setLock:] receiver class unknown */
        objc_release(v6) /* arguments inferred */;
        objc_msgSend_setSchedulingEnabled(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setSchedulingEnabled:] receiver class unknown */
    }
    return v2;
}

