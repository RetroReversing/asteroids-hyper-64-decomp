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

M2C_UNK initSoundOverrideEntity();                            /* extern */
M2C_UNK updateDimmingEntity();                            /* extern */

/* Dispatches on the entity's state byte at +0x78: state 0 initialises the sound override entity, state 1 runs the dimming update. */ void dispatchSoundOverrideState(void *entity) {
    u8 state;

    state = M2C_FIELD(entity, u8 *, 0x78);
    switch (state) {                              /* irregular */
    case 0:
        initSoundOverrideEntity();
        return;
    case 1:
        updateDimmingEntity();
        return;
    }
}

