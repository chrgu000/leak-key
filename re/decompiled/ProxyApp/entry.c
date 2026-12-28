// entry @ 0x10017f50c (ProxyApp)

// assumes: aapcs64 at 7 calls with inferred arguments; saves of x22, x21, x20, x19, x29, x30 not shown
uint64_t sub_10017f50c(uint64_t x0, uint64_t x1) {
    extern uint64_t g_100751d80;
    uint64_t v1 = objc_autoreleasePoolPush(/* unknown arguments */);
    uint64_t v2 = objc_opt_class(g_100751d80 /* AppDelegate */) /* arguments inferred */;
    uint64_t v3 = objc_retainAutoreleasedReturnValue(NSStringFromClass(v2) /* arguments inferred */) /* arguments inferred */;
    uint64_t v4 = UIApplicationMain(x0, x1, 0, v3) /* arguments inferred */;
    objc_release(v3) /* arguments inferred */;
    objc_autoreleasePoolPop(v1) /* arguments inferred */;
    return v4;
}

