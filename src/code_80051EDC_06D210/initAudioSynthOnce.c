#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK initSynthesizer(s32, M2C_UNK);                /* extern */
M2C_UNK setSynthConfigSlot(M2C_UNK);                     /* extern */
extern s32 D_800835A0;
extern s32 gAudioSynthHandle;

/* One-time audio synth setup: records the synth pointer in the globals and initialises the synth on the first call only. */ void initAudioSynthOnce(s32 synth, M2C_UNK config) {
    if (D_800835A0 == 0) {
        D_800835A0 = synth;
        setSynthConfigSlot(config);
        gAudioSynthHandle = D_800835A0;
        initSynthesizer(D_800835A0, config);
    }
}

