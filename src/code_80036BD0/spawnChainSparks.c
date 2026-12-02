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

s32 stopSoundEffect();
s32 spawnEffectFromEntity();
void *allocEntity();
s32 releaseEntity();
s32 doNothingCallbackAZ();
s32 nextRandom();

/* When the head is not yet split (0x6C == 0), spawns a spark at each segment of its link chain and one at the head, then runs the head's per-frame hooks. */ void spawnChainSparks(void *head) {
    s8 shade;
    void *spark;
    
    void *segment;
    u16 segY;

    stopSoundEffect(0x60);
    if (M2C_FIELD(head, u8 *, 0x6C) == 0) {
        segment = head;
        if (head != NULL) {
            do {
                spark = allocEntity();
                if (spark != NULL) {
                    M2C_FIELD(spark, u16 *, 0) = (u16) M2C_FIELD(segment, u16 *, 0);
                    segY = (u16) M2C_FIELD(segment, u16 *, 2);
                    M2C_FIELD(spark, s32 *, 0x80) = 0x25A;
                    M2C_FIELD(spark, u16 *, 2) = segY;
                    M2C_FIELD(spark, s32 *, 0x38) = (s32) ((nextRandom() & 1) * 0x10);
                    M2C_FIELD(spark, s32 *, 0x24) = 0;
                    M2C_FIELD(spark, s32 *, 0x20) = 0;
                    M2C_FIELD(spark, s16 *, 0x6A) = 0xFE;
                    M2C_FIELD(spark, s32 *, 0x34) = 0;
                    M2C_FIELD(spark, u8 *, 0x77) = (u8) M2C_FIELD(spark, u8 *, 0x3B);
                    M2C_FIELD(spark, u16 *, 0) = (u16) M2C_FIELD(segment, u16 *, 0);
                    M2C_FIELD(spark, u16 *, 2) = (u16) M2C_FIELD(segment, u16 *, 2);
                    shade = (nextRandom() >> 0xA) + 0x40;
                    M2C_FIELD(spark, s8 *, 0x73) = shade;
                    M2C_FIELD(spark, s8 *, 0x72) = shade;
                    M2C_FIELD(spark, s8 *, 0x71) = shade;
                    M2C_FIELD(spark, s8 *, 0x74) = 2;
                }
                M2C_FIELD(segment, s32 *, 0x38) = 0;
                spawnEffectFromEntity(segment);
                segment = M2C_FIELD(segment, void **, 0x48);
            } while (segment != NULL);
        }
        spark = allocEntity();
        if (spark != NULL) {
            M2C_FIELD(spark, s32 *, 0x80) = (s32) M2C_FIELD(head, s32 *, 0x80);
            M2C_FIELD(spark, u16 *, 0x66) = (u16) M2C_FIELD(head, u16 *, 0x66);
            M2C_FIELD(spark, u8 *, 0x7C) = (u8) M2C_FIELD(head, u8 *, 0x7C);
            M2C_FIELD(spark, u8 *, 0x7D) = (u8) M2C_FIELD(head, u8 *, 0x7D);
            M2C_FIELD(spark, u8 *, 0x7E) = (u8) M2C_FIELD(head, u8 *, 0x7E);
            M2C_FIELD(spark, s32 *, 0x5C) = (s32) M2C_FIELD(head, s32 *, 0x5C);
            M2C_FIELD(spark, u8 *, 0x6C) = (u8) M2C_FIELD(head, u8 *, 0x6C);
        }
    }
    doNothingCallbackAZ(3);
    releaseEntity(head);
}

