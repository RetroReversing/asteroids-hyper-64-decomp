#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to moveActorAlongHeading (matched), with its names changed by decompdecomp */
/* Draft from identical target setVelocityFromAltSpeed, retargeted and judged independently. */
/* Draft from identical target moveActorAndAwardHit, retargeted and judged independently. */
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

M2C_UNK handleActorKilled(void *);                      /* extern */
s16 angleCos(s16);                        /* extern */
s16 angleSin(s16);                             /* extern */
M2C_UNK applyVelocity(void *, s32);                 /* extern */
M2C_UNK wrapActorAngles(void *);                      /* extern */

/* Sets the actor's x/z velocity from its heading and alternate speed, applies the motion, wraps its angles, then runs the actor killed handler. */ void applyAltVelocityAndKill(void *actor) {
    s32 moveSpeed;

    moveSpeed = angleSin(M2C_FIELD(actor, s16 *, 0x1E)) * M2C_FIELD(actor, s32 *, 0x3C);
    M2C_FIELD(actor, s32 *, 0x20) = (s32) (moveSpeed >> 0xB);
    moveSpeed = angleCos(M2C_FIELD(actor, s16 *, 0x1E)) * M2C_FIELD(actor, s32 *, 0x3C);
    M2C_FIELD(actor, s32 *, 0x24) = (s32) ((s32) -moveSpeed >> 0xB);
    applyVelocity(actor, moveSpeed);
    wrapActorAngles(actor);
    handleActorKilled(actor);
}

