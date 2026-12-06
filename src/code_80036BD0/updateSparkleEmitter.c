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

void *allocEntity();                              /* extern */
s32 nextRandom();                                /* extern */

/* Per-frame update for a sparkle emitter: occasionally spawns a linked child sparkle (type 0x3EF), advances its tick, and sets its phase-based position. */ void updateSparkleEmitter(void *emitter) {
    s32 phase;
    s32 tick;
    s32 phaseAdj;
    void *child;

    if ((nextRandom() >= 0x7E0D) && (M2C_FIELD(emitter, void **, 0x48) == NULL)) {
        child = allocEntity();
        if (child != NULL) {
            M2C_FIELD(child, s32 *, 0x80) = 0x3EF;
            M2C_FIELD(child, void **, 0x4C) = emitter;
            M2C_FIELD(emitter, void **, 0x48) = child;
        }
    }
    tick = M2C_FIELD(emitter, s32 *, 0x38) + 1;
    phase = tick >> 2;
    phaseAdj = phase;
    M2C_FIELD(emitter, s32 *, 0x1C) = (s32) (M2C_FIELD(emitter, s32 *, 0x1C) + 1);
    M2C_FIELD(emitter, s32 *, 0x38) = tick;
    if (phase < 0) {
        phaseAdj = phase + 0x1F;
    }
    M2C_FIELD(emitter, s16 *, 0x6A) = (s16) (M2C_FIELD(emitter, u16 *, 0x36) + (phase - ((phaseAdj >> 5) << 5)));
}

