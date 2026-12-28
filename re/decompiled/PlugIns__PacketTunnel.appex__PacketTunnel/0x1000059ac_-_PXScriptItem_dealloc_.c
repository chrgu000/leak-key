// -[PXScriptItem dealloc] @ 0x1000059ac (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

struct s_1000059ac_1 {
    uint8_t pad_0[8];
    uint64_t field_8;
    uint64_t field_10;
    uint64_t field_18;
};
struct s_1000059ac_2 {
    uint64_t field_0;
    uint64_t field_8;
    uint8_t pad_10[0x20];
};
// assumes: aapcs64 at 28 calls with inferred arguments; a callee given a frame address touches only the object there; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[PXScriptItem dealloc]
uint64_t _PXScriptItem_dealloc(struct s_1000059ac_1 *x0) {
    extern uint64_t g_1007e1538;
    struct s_1000059ac_2 local_30;
    if (x0->field_8 != 0) {
        free(x0->field_8);
        x0->field_8 = 0;
    }
    if (x0->field_18 != 0) {
        free(x0->field_18);
        x0->field_18 = 0;
    }
    uint64_t v1 = objc_retainAutoreleasedReturnValue(objc_msgSend_message(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self message] self: instance of PXScriptItem or a subclass */
    objc_release(v1) /* arguments inferred */;
    if (v1 != 0) {
        uint64_t v2 = objc_retainAutoreleasedReturnValue(objc_msgSend_message(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self message] self: instance of PXScriptItem or a subclass */
        objc_msgSend_invalidate(v2 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? invalidate] receiver class unknown */
        objc_release(v2) /* arguments inferred */;
        objc_msgSend_setMessage(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setMessage:] self: instance of PXScriptItem or a subclass */
    }
    if (x0->field_10 != 0) {
        pcre_free_study(x0->field_10) /* arguments inferred */;
        x0->field_10 = 0;
    }
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_crontab(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self crontab] self: instance of PXScriptItem or a subclass */
    objc_release(v3) /* arguments inferred */;
    if (v3 != 0) {
        uint64_t v4 = objc_retainAutoreleasedReturnValue(objc_msgSend_crontab(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self crontab] self: instance of PXScriptItem or a subclass */
        dispatch_source_cancel(v4) /* arguments inferred */;
        objc_release(v4) /* arguments inferred */;
        objc_msgSend_setCrontab(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setCrontab:] self: instance of PXScriptItem or a subclass */
    }
    uint64_t v5 = objc_retainAutoreleasedReturnValue(objc_msgSend_updater(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self updater] self: instance of PXScriptItem or a subclass */
    objc_release(v5) /* arguments inferred */;
    if (v5 != 0) {
        uint64_t v6 = objc_retainAutoreleasedReturnValue(objc_msgSend_updater(x0 /* inferred receiver */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [self updater] self: instance of PXScriptItem or a subclass */
        dispatch_source_cancel(v6) /* arguments inferred */;
        objc_release(v6) /* arguments inferred */;
        objc_msgSend_setUpdater(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setUpdater:] self: instance of PXScriptItem or a subclass */
    }
    uint64_t v7 = g_1007e1538;
    local_30.field_0 = (uint64_t)x0;
    local_30.field_8 = v7;
    return objc_msgSendSuper2(&local_30, "dealloc") /* arguments inferred */; /* objc: [super dealloc] lookup from the superclass of PXScriptItem */
}

