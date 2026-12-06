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

M2C_UNK playSoundEffect(M2C_UNK);                     /* extern */
M2C_UNK turnActorTowardTarget(void *, M2C_UNK, M2C_UNK, void *); /* extern */
s16 angleCos(s16);                             /* extern */
s16 angleSin(s16);                             /* extern */

/* Moves a follower entity around its parent: plays the pending hit sound, steers toward the parent, then places it on an orbit offset from the parent's heading. */ void updateOrbitFollower(void *follower) {
    s32 newY;
    void *parent;

    parent = M2C_FIELD(follower, void **, 0x4C);
    if (M2C_FIELD(follower, u8 *, 0x76) != 0) {
        M2C_FIELD(follower, u8 *, 0x76) = 0U;
        playSoundEffect(0x61);
    }
    if (M2C_FIELD(follower, s32 *, 0x34) == 0) {
        turnActorTowardTarget(follower, 0xE, 0, parent);
        M2C_FIELD(follower, s16 *, 6) = (s16) ((s32) (angleCos((s16) (M2C_FIELD(parent, u16 *, 0x1E) + 0xC00)) << 0x10) >> 0x11);
        newY = (s32) (angleSin((s16) (M2C_FIELD(parent, u16 *, 0x1E) + 0xC00)) << 0x10) >> 0x11;
    } else {
        turnActorTowardTarget(follower, 0xC, 0, parent);
        M2C_FIELD(follower, s16 *, 6) = (s16) (M2C_FIELD(parent, u16 *, 6) + ((s32) (angleCos((s16) (M2C_FIELD(parent, u16 *, 0x1E) + 0xC00)) * 0x533) >> 0xB));
        newY = M2C_FIELD(parent, u16 *, 8) + ((s32) (angleSin((s16) (M2C_FIELD(parent, u16 *, 0x1E) + 0xC00)) * 0x533) >> 0xB);
    }
    M2C_FIELD(follower, s16 *, 8) = (s16) newY;
}

