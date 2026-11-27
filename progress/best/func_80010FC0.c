/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 setSceneLighting();                            /* extern */
s32 func_8001A620(void *, s32 *, s32, s32, s32); /* extern */
extern void *gAudioVoice;
extern u16 gSoundIdBase;
extern s32 sModelHandles;

void func_80010FC0(u32 arg0) {
    void **__base_D_8006E070;
    s16 var_v0;
    s16 var_v1;
    u32 var_v0_2;

    setSceneLighting();
    if (arg0 == 1) {
        var_v1 = 0x1199;
    } else {
        var_v1 = 0x1000;
    }
    __base_D_8006E070 = &gAudioVoice;
    (*(s16 *)((char *)((*__base_D_8006E070)) + 0xC)) = var_v1;
    (*(s16 *)((char *)((*__base_D_8006E070)) + 0xC)) = var_v1;
    (*(s32 *)((char *)((*__base_D_8006E070)) + 0x14)) = 0x2E1;
    (*(s16 *)((char *)((*__base_D_8006E070)) + 0xC)) = var_v1;
    (*(s16 *)((char *)((*__base_D_8006E070)) + 2)) = 0;
    (*(s16 *)((char *)((*__base_D_8006E070)) + 0)) = 0x1999;
    (*(s16 *)((char *)((*__base_D_8006E070)) + 4)) = 0x4000;
    (*(s32 *)((char *)((*__base_D_8006E070)) + 0x18)) = (s32) ((*(s32 *)((char *)((*__base_D_8006E070)) + 0x18)) + 0x10);
    (*(s16 *)((char *)((*__base_D_8006E070)) + 0x6A)) = (s16) (gSoundIdBase + arg0);
    if (arg0 == 1) {
        var_v0 = gSoundIdBase + 2;
        (*(s16 *)((char *)((*__base_D_8006E070)) + 0x6A)) = var_v0;
    } else {
        if (arg0 == 2) {
            var_v0 = gSoundIdBase + 1;
            (*(s16 *)((char *)((*__base_D_8006E070)) + 0x6A)) = var_v0;
        }
    }
    var_v0_2 = arg0 < 8U;
    if (var_v0_2 != 0) {
        func_8001A620((*__base_D_8006E070), &sModelHandles, 0, 0, 1);
    }
}
