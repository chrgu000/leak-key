// -[PXServer .cxx_destruct] @ 0x10000bf6c (Extensions/Shortcuts.appex/Shortcuts)
// zword pseudocode

// assumes: aapcs64 at 7 calls with inferred arguments; saves of x20, x19, x29, x30 not shown
// Objective-C method: -[PXServer .cxx_destruct]
uint64_t _PXServer_cxx_destruct(uint64_t x0) {
    extern uint64_t g_100018ae0, g_100018ae8, g_100018af0, g_100018af8, g_100018b00, g_100018b08, g_100018b10;
    swift_bridgeObjectRelease(*(uint64_t*)(x0 + g_100018ae0 + 8)) /* arguments inferred */;
    swift_bridgeObjectRelease(*(uint64_t*)(x0 + g_100018ae8 + 8)) /* arguments inferred */;
    swift_bridgeObjectRelease(*(uint64_t*)(x0 + g_100018af0 + 8)) /* arguments inferred */;
    swift_bridgeObjectRelease(*(uint64_t*)(x0 + g_100018af8 + 8)) /* arguments inferred */;
    swift_bridgeObjectRelease(*(uint64_t*)(x0 + g_100018b00 + 8)) /* arguments inferred */;
    swift_bridgeObjectRelease(*(uint64_t*)(x0 + g_100018b08 + 8)) /* arguments inferred */;
    return swift_bridgeObjectRelease(*(uint64_t*)(x0 + g_100018b10 + 8)) /* arguments inferred */; /* tail call */
}

