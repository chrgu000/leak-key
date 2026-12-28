// +[PXScriptItem scriptQueue] @ 0x100004b3c (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 2 calls with inferred arguments; saves of x29, x30 not shown
// Objective-C method: +[PXScriptItem scriptQueue]
uint64_t _PXScriptItem_scriptQueue() {
    extern uint64_t g_100812270, g_100812278;
    if (g_100812270 != 0xffffffffffffffff) sub_10052eacc(/* unknown arguments */);
    return objc_retainAutoreleaseReturnValue(g_100812278) /* arguments inferred */; /* tail call */
}

