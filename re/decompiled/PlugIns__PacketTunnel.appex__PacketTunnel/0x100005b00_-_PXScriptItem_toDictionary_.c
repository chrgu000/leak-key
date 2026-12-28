// -[PXScriptItem toDictionary] @ 0x100005b00 (PlugIns/PacketTunnel.appex/PacketTunnel)
// zword pseudocode

// assumes: aapcs64 at 1 call with inferred arguments
// Objective-C method: -[PXScriptItem toDictionary]
uint64_t _PXScriptItem_toDictionary() {
    return objc_msgSend_kv(/* ... argument count unknown */); /* tail call: thunk; every register, floating-point included, passes through unchanged */ /* objc: [self kv] self: instance of PXScriptItem or a subclass */
}

