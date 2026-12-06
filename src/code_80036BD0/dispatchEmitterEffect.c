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

M2C_UNK initEmitterEffect();                            /* extern */
M2C_UNK updateBobbingEffect();                            /* extern */

/* Dispatches on the effect's type byte at +0x78: type 0 initialises an emitter effect, type 1 runs the bobbing update. */ void dispatchEmitterEffect(void *effect) {
    u8 effectType;

    effectType = M2C_FIELD(effect, u8 *, 0x78);
    switch (effectType) {                              /* irregular */
    case 0:
        initEmitterEffect();
        return;
    case 1:
        updateBobbingEffect();
        return;
    }
}

