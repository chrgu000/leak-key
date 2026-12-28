// -[AppDelegate application:didFinishLaunchingWithOptions:] @ 0x100094f1c (ProxyApp)
// zword pseudocode

// assumes: aapcs64 at 30 calls with inferred arguments; the stack canary __stack_chk_guard is intact: its copy in the frame and its checks are not shown; saves of x24, x23, x22, x21, x20, x19, x29, x30 not shown
// Objective-C method: -[AppDelegate application:didFinishLaunchingWithOptions:]
uint64_t _AppDelegate_application_didFinishLaunchingWithOptions(uint64_t x0, uint64_t x1, uint64_t x2, uint64_t x3) {
    uint64_t local_58, local_50;
    extern uint64_t g_100751338, g_100751108, g_10068f000, g_100751080, g_100751088, g_100751710, g_100751310, g_100751718, g_100751720;
    uint64_t v1 = g_100751338;
    uint64_t v2 = objc_retain(x3) /* arguments inferred */;
    uint64_t v3 = objc_retainAutoreleasedReturnValue(objc_msgSend_processInfo(v1 /* inferred receiver */ /* NSProcessInfo */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSProcessInfo processInfo] */
    objc_msgSend_isMacCatalystApp(v3 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? isMacCatalystApp] receiver class unknown */
    objc_release(v3) /* arguments inferred */;
    uint64_t v4 = g_100751108;
    uint64_t v5 = objc_retainAutoreleasedReturnValue(objc_msgSend_standardUserDefaults(v4 /* inferred receiver */ /* NSUserDefaults */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSUserDefaults standardUserDefaults] */
    local_58 = g_10068f000;
    uint64_t v6 = g_100751080;
    uint64_t v7 = objc_retainAutoreleasedReturnValue(objc_msgSend_numberWithInt(v6 /* inferred receiver */ /* NSNumber */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSNumber numberWithInt:] */
    local_50 = v7;
    uint64_t v8 = g_100751088;
    uint64_t v9 = objc_retainAutoreleasedReturnValue(objc_msgSend_dictionaryWithObjects_forKeys_count(v8 /* inferred receiver */ /* NSDictionary */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [NSDictionary dictionaryWithObjects:forKeys:count:] */
    objc_msgSend_registerDefaults(v5 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? registerDefaults:] receiver class unknown */
    objc_release(v9) /* arguments inferred */;
    objc_release(v7) /* arguments inferred */;
    objc_release(v5) /* arguments inferred */;
    objc_msgSend_setupAppNotifications(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setupAppNotifications] self: instance of AppDelegate or a subclass */
    objc_msgSend_setupBackgroundTasksWithLaunchOptions(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setupBackgroundTasksWithLaunchOptions:] self: instance of AppDelegate or a subclass */
    objc_release(v2) /* arguments inferred */;
    uint64_t v10 = g_100751710;
    uint64_t v11 = objc_retainAutoreleasedReturnValue(objc_msgSend_currentNotificationCenter(v10 /* inferred receiver */ /* UNUserNotificationCenter */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [UNUserNotificationCenter currentNotificationCenter] */
    objc_msgSend_setDelegate(v11 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? setDelegate:] receiver class unknown */
    objc_release(v11) /* arguments inferred */;
    uint64_t v12 = g_100751310;
    objc_msgSend_request(v12 /* inferred receiver */ /* PXPermissions */ /* ... argument count unknown */); /* objc: [PXPermissions request:] */
    uint64_t v13 = objc_opt_new(g_100751718 /* PXSubscribeTask */) /* arguments inferred */;
    objc_msgSend_setTask(x0 /* inferred receiver */ /* ... argument count unknown */); /* objc: [self setTask:] self: instance of AppDelegate or a subclass */
    objc_release(v13) /* arguments inferred */;
    uint64_t v14 = g_100751720;
    uint64_t v15 = objc_retainAutoreleasedReturnValue(objc_msgSend_sharedScheduler(v14 /* inferred receiver */ /* PXTaskScheduler */ /* ... argument count unknown */)) /* arguments inferred */; /* objc: [PXTaskScheduler sharedScheduler] */
    objc_msgSend_registerTasks(v15 /* inferred receiver */ /* ... argument count unknown */); /* objc: [? registerTasks] receiver class unknown */
    objc_release(v15) /* arguments inferred */;
    return 1;
}

