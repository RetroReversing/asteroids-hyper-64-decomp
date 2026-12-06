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

s16 lookupSoundPageValue(void *);                          /* extern */
M2C_UNK respawnOnOpenEdge(void *);                      /* extern */
s32 randomTargetSpread(void *);                          /* extern */
s32 angleCos(s16);                             /* extern */
s32 angleSin(s16);                             /* extern */
s16 vectorToAngle(s16, s16);                        /* extern */
void *allocEntity();                              /* extern */
s32 nextRandom();                                /* extern */

/* Resets an actor whose timer ran out, sets its position and speed, and spawns a child for type 0x1A0. */ void respawnActor(void *actor) {
    s16 spawnAngle;
    s16 spawnY;
    s16 childY;
    s32 actorType;
    s32 spawnFlags;
    u16 timer;
    void *child;

    timer = M2C_FIELD(actor, u16 *, 0x68);
    if (timer < (u16) M2C_FIELD(actor, u16 *, 0x66)) {
        M2C_FIELD(actor, u16 *, 0x68) = (u16) (timer + 2);
        return;
    }
    M2C_FIELD(actor, s32 *, 0x44) = 0;
    M2C_FIELD(actor, s32 *, 0x40) = 0;
    M2C_FIELD(actor, s32 *, 0x3C) = 0;
    M2C_FIELD(actor, s32 *, 0x38) = 0;
    M2C_FIELD(actor, s32 *, 0x34) = 0;
    respawnOnOpenEdge(actor);
    spawnFlags = randomTargetSpread(actor);
    if (spawnFlags == 0) {
        spawnFlags = 0x3000;
    }
    do {
    M2C_FIELD(actor, s32 *, 0x34) = spawnFlags;
    } while (0);
    spawnY = lookupSoundPageValue(actor);
    M2C_FIELD(actor, s16 *, 0x6A) = spawnY;
    M2C_FIELD(actor, s32 *, 0x38) = (s32) (spawnY & 0xFFFF);
    M2C_FIELD(actor, s8 *, 0x78) = 1;
    spawnAngle = vectorToAngle(M2C_FIELD(actor, s16 *, 0), M2C_FIELD(actor, s16 *, 2));
    M2C_FIELD(actor, s32 *, 0x1C) = (s32) (spawnAngle - ((nextRandom() >> 5) - 0x200));
    M2C_FIELD(actor, s32 *, 0x20) = (s32) ((s32) (angleSin(M2C_FIELD(actor, s16 *, 0x1E)) << 0x10) >> 0xC);
    M2C_FIELD(actor, s32 *, 0x24) = (s32) ((s32) (angleCos(M2C_FIELD(actor, s16 *, 0x1E)) << 0x10) >> 0xC);
    actorType = M2C_FIELD(actor, s32 *, 0x80);
    M2C_FIELD(actor, s8 *, 0x84) = 1;
    M2C_FIELD(actor, s32 *, 0x14) = 0;
    M2C_FIELD(actor, s8 *, 0x86) = 0;
    M2C_FIELD(actor, s32 *, 0x44) = 0;
    if (actorType == 0x1A0) {
        M2C_FIELD(actor, s32 *, 0x34) = 0x1000;
        child = allocEntity();
        if (child != NULL) {
            M2C_FIELD(child, s32 *, 0x34) = (s32) M2C_FIELD(actor, s32 *, 0x34);
            M2C_FIELD(child, s8 *, 0x78) = 1;
            M2C_FIELD(child, s32 *, 0x80) = actorType;
            M2C_FIELD(child, s8 *, 0x74) = 1;
            M2C_FIELD(child, s8 *, 0x73) = 0x5A;
            M2C_FIELD(child, s8 *, 0x72) = 0x5A;
            M2C_FIELD(child, s8 *, 0x71) = 0x5A;
            M2C_FIELD(child, u16 *, 0) = (u16) M2C_FIELD(actor, s16 *, 0);
            M2C_FIELD(child, u16 *, 2) = (u16) M2C_FIELD(actor, s16 *, 2);
            M2C_FIELD(child, u16 *, 4) = (u16) M2C_FIELD(actor, u16 *, 4);
            M2C_FIELD(child, s32 *, 0x14) = (s32) M2C_FIELD(actor, s32 *, 0x14);
            M2C_FIELD(child, s32 *, 0x18) = (s32) M2C_FIELD(actor, s32 *, 0x18);
            M2C_FIELD(child, s32 *, 0x1C) = (s32) M2C_FIELD(actor, s32 *, 0x1C);
            M2C_FIELD(child, u16 *, 0xC) = (u16) M2C_FIELD(actor, u16 *, 0xC);
            M2C_FIELD(child, u16 *, 0xE) = (u16) M2C_FIELD(actor, u16 *, 0xE);
            M2C_FIELD(child, u16 *, 0x10) = (u16) M2C_FIELD(actor, u16 *, 0x10);
            M2C_FIELD(child, s32 *, 0x20) = (s32) M2C_FIELD(actor, s32 *, 0x20);
            M2C_FIELD(child, s32 *, 0x24) = (s32) M2C_FIELD(actor, s32 *, 0x24);
            childY = lookupSoundPageValue(child) + 1;
            M2C_FIELD(child, s16 *, 0x6A) = childY;
            M2C_FIELD(child, s32 *, 0x38) = (s32) (childY & 0xFFFF);
            M2C_FIELD(actor, void **, 0x48) = child;
        }
    }
}

