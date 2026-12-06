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

M2C_UNK initEmitterBurst();                            /* extern */
M2C_UNK doNothingEmitterState();                            /* extern */
M2C_UNK updatePulseTimer();                            /* extern */
M2C_UNK rampSoundEmitterLevel();                            /* extern */
M2C_UNK updateBouncePosition();                            /* extern */

/* Runs the update step for the emitter's current state (byte at 0x78): burst init, level ramp, pulse timer, or fade-out at state 2. */ void dispatchEmitterState(void *emitter) {
    u8 state;

    state = M2C_FIELD(emitter, u8 *, 0x78);
    switch (state) {
    case 0:
        initEmitterBurst();
        return;
    case 3:
        doNothingEmitterState();
        return;
    case 4:
        updatePulseTimer();
        return;
    case 1:
        rampSoundEmitterLevel();
        return;
    case 2:
        updateBouncePosition();
        /* fallthrough */
    default:
        return;
    }
}

