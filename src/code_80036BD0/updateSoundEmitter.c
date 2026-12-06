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

M2C_UNK initSoundEmitter();                            /* extern */
M2C_UNK updateSoundEmitterIdle();                            /* extern */
M2C_UNK advanceFirstSoundEmitter();                            /* extern */
M2C_UNK advanceSecondSoundEmitter();                            /* extern */

/* Dispatches a sound emitter by its state at +0x78: 0 initializes it, 1 and 2 advance the two child emitters, and 3 does nothing. */ void updateSoundEmitter(void *emitter) {
    u8 state;

    state = M2C_FIELD(emitter, u8 *, 0x78);
    switch (state) {                              /* irregular */
    case 0:
        initSoundEmitter();
        return;
    case 3:
        updateSoundEmitterIdle();
        return;
    case 1:
        advanceFirstSoundEmitter();
        return;
    case 2:
        advanceSecondSoundEmitter();
        return;
    }
}

