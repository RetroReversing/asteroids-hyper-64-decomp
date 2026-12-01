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

s32 lookupActorIndex();                                /* extern */
void *allocEntity();                              /* extern */

/* Sets up a burst owner, spawns a linked ring child, and spawns two child fragments that follow the owner's actor index. */ void startFragmentBurst(void *owner) {
    u16 actorIndex;
    u16 actorIndexCopy;
    void *ringChild;
    void *firstChild;
    void *secondChild;

    M2C_FIELD(owner, s32 *, 0x44) = 0;
    M2C_FIELD(owner, s32 *, 0x40) = 0;
    M2C_FIELD(owner, s32 *, 0x3C) = 0;
    M2C_FIELD(owner, s32 *, 0x38) = 0;
    M2C_FIELD(owner, s32 *, 0x34) = 0;
    M2C_FIELD(owner, s32 *, 0x80) = 0x3F9;
    actorIndex = lookupActorIndex() + 2;
    M2C_FIELD(owner, u16 *, 0x6A) = actorIndex;
    M2C_FIELD(owner, s32 *, 0x38) = (s32) (actorIndex & 0xFFFF);
    M2C_FIELD(owner, s32 *, 0x80) = 0x3FD;
    M2C_FIELD(owner, s8 *, 0x7A) = 2;
    M2C_FIELD(owner, s8 *, 0x74) = 2;
    M2C_FIELD(owner, s8 *, 0x78) = 1;
    M2C_FIELD(owner, s8 *, 0x7F) = 1;
    ringChild = allocEntity();
    if (ringChild != NULL) {
        M2C_FIELD(ringChild, s16 *, 0x10) = 0x666;
        M2C_FIELD(ringChild, s16 *, 0xE) = 0x666;
        M2C_FIELD(ringChild, s16 *, 0xC) = 0x666;
        M2C_FIELD(ringChild, s32 *, 0x80) = 1;
        M2C_FIELD(ringChild, void **, 0x4C) = owner;
        M2C_FIELD(owner, void **, 0x48) = ringChild;
    }
    firstChild = allocEntity();
    if (firstChild != NULL) {
        M2C_FIELD(firstChild, s32 *, 0x80) = (s32) M2C_FIELD(owner, s32 *, 0x80);
        actorIndexCopy = M2C_FIELD(owner, u16 *, 0x6A);
        M2C_FIELD(firstChild, s8 *, 0x7A) = 2;
        M2C_FIELD(firstChild, s8 *, 0x74) = 2;
        M2C_FIELD(firstChild, s8 *, 0x78) = 2;
        M2C_FIELD(firstChild, s16 *, 0x6A) = (s16) (actorIndexCopy - 2);
        M2C_FIELD(firstChild, u16 *, 0) = (u16) M2C_FIELD(owner, u16 *, 0);
        M2C_FIELD(firstChild, u16 *, 2) = (u16) M2C_FIELD(owner, u16 *, 2);
    }
    secondChild = allocEntity();
    if (secondChild != NULL) {
        M2C_FIELD(secondChild, s32 *, 0x80) = (s32) M2C_FIELD(owner, s32 *, 0x80);
        actorIndexCopy = M2C_FIELD(owner, u16 *, 0x6A);
        M2C_FIELD(secondChild, s8 *, 0x7A) = 2;
        M2C_FIELD(secondChild, s8 *, 0x74) = 2;
        M2C_FIELD(secondChild, s8 *, 0x78) = 2;
        M2C_FIELD(secondChild, s16 *, 0x6A) = (s16) (actorIndexCopy - 1);
        M2C_FIELD(secondChild, u16 *, 0) = (u16) M2C_FIELD(owner, u16 *, 0);
        M2C_FIELD(secondChild, u16 *, 2) = (u16) M2C_FIELD(owner, u16 *, 2);
    }
    M2C_FIELD(owner, s32 *, 0x20) = (s32) (M2C_FIELD(owner, s32 *, 0x20) * 2);
    M2C_FIELD(owner, s32 *, 0x24) = (s32) (M2C_FIELD(owner, s32 *, 0x24) * 2);
}

