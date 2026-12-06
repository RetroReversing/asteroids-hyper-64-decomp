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

s32 playSoundEffect(s16);
s16 lookupActorIndex();
void *allocEntity();

/* Resets a rotating beam and spawns its head and tail child entities, then plays the spawn sound. */ void initRotatingBeam(void *beam) {
    s16 actorIndex;
    s16 headActorIndex;
    void *headForTail;
    void *tail;
    void *head;

    M2C_FIELD(beam, s32 *, 0x44) = 0;
    M2C_FIELD(beam, s32 *, 0x40) = 0;
    M2C_FIELD(beam, s32 *, 0x3C) = 0;
    M2C_FIELD(beam, s32 *, 0x38) = 0;
    M2C_FIELD(beam, s32 *, 0x34) = 0;
    actorIndex = lookupActorIndex();
    M2C_FIELD(beam, s16 *, 0x6A) = actorIndex;
    M2C_FIELD(beam, s32 *, 0x38) = (s32) (actorIndex & 0xFFFF);
    M2C_FIELD(beam, s8 *, 0x7A) = 2;
    M2C_FIELD(beam, s8 *, 0x74) = 2;
    M2C_FIELD(beam, s8 *, 0x78) = 1;
    M2C_FIELD(beam, s8 *, 0x7F) = 1;
    M2C_FIELD(beam, s8 *, 0x75) = 0;
    head = allocEntity();
    headForTail = head;
    if (head != NULL) {
        s32 savedState = M2C_FIELD(beam, s32 *, 0x80);
        M2C_FIELD(head, s8 *, 0x78) = 2;
        M2C_FIELD(head, s32 *, 0x80) = savedState;
        headActorIndex = M2C_FIELD(beam, u16 *, 0x3A) + 7;
        M2C_FIELD(head, M2C_UNK **, 0x4C) = beam;
        M2C_FIELD(head, s16 *, 0x6A) = headActorIndex;
        M2C_FIELD(head, s32 *, 0x38) = (s32) (headActorIndex & 0xFFFF);
        M2C_FIELD(beam, M2C_UNK **, 0x48) = head;
        M2C_FIELD(head, s8 *, 0x74) = 2;
        M2C_FIELD(head, s8 *, 0x7A) = 2;
    }
    playSoundEffect(0x5B);
    tail = allocEntity();
    if (tail != NULL) {
        M2C_FIELD(tail, s32 *, 0x80) = 1;
        M2C_FIELD(tail, M2C_UNK **, 0x4C) = headForTail;
        M2C_FIELD(headForTail, M2C_UNK **, 0x48) = tail;
    }
}

