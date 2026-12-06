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

M2C_UNK initEmitterHead(void *);                      /* extern */
M2C_UNK updateEnemySpawner(void *);                      /* extern */
M2C_UNK updateEmitterAnimation(void *);                      /* extern */
M2C_UNK advanceEmitterPhaseTimer(void *);                      /* extern */

/* Runs the emitter's update for its current state (0 init, 1 and 2 the two middle phases, 3 spawner update), then advances its countdown byte at 0x77 while it is nonzero. */ void updateEmitterState(void *emitter) {
    u8 timer;
    u8 state;

    state = M2C_FIELD(emitter, u8 *, 0x78);
    switch (state) {                              /* irregular */
    case 0:
        initEmitterHead(emitter);
        break;
    case 3:
        updateEnemySpawner(emitter);
        break;
    case 1:
        updateEmitterAnimation(emitter);
        break;
    case 2:
        advanceEmitterPhaseTimer(emitter);
        break;
    }
    timer = M2C_FIELD(emitter, u8 *, 0x77);
    if (timer != 0) {
        M2C_FIELD(emitter, u8 *, 0x77) = (u8) (timer + 0x35);
    }
}

