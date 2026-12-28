// +[PXScriptItem allowedTypes] @ 0x100006234 (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 2 calls with inferred arguments; saves of x29, x30 not shown
// Objective-C method: +[PXScriptItem allowedTypes]
uint64_t _PXScriptItem_allowedTypes() {
    extern uint64_t g_100812288, g_100812280;
    if (g_100812288 != 0xffffffffffffffff) sub_10052eae0(/* unknown arguments */);
    return objc_retainAutoreleaseReturnValue(g_100812280) /* arguments inferred */; /* tail call */
}

