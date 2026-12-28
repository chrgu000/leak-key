// +[PXScriptItem isOnScriptQueue] @ 0x100004bbc (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 1 call with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: +[PXScriptItem isOnScriptQueue]
uint64_t _PXScriptItem_isOnScriptQueue() {
    extern uint64_t g_1007f7ae8;
    uint64_t v1 = g_1007f7ae8;
    return dispatch_get_specific(v1) /* arguments inferred */ == v1;
}

