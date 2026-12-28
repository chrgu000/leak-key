// -[TodayViewController removeTunnelProvider] @ 0x100009104 (PlugIns/Today.appex/Today)
// zword pseudocode

// assumes: aapcs64 at 1 call with inferred arguments
// Objective-C method: -[TodayViewController removeTunnelProvider]
uint64_t _TodayViewController_removeTunnelProvider(uint64_t x0, uint64_t x1) {
    extern uint64_t g_1000c0478;
    uint64_t v1 = g_1000c0478;
    return objc_msgSend_loadAllFromPreferencesWithCompletionHandler(v1 /* inferred receiver */ /* NETunnelProviderManager */ /* ... argument count unknown */); /* tail call */ /* objc: [NETunnelProviderManager loadAllFromPreferencesWithCompletionHandler:] */
}

