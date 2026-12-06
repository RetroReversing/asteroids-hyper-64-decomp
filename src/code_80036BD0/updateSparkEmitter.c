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
M2C_UNK updateHitState(void *);                      /* extern */
s32 angleCos(s16);                             /* extern */
s32 angleSin(s16);                             /* extern */
M2C_UNK applyVelocity();                            /* extern */
void *allocEntity(void);                            /* extern */
M2C_UNK wrapActorAngles(void *);                      /* extern */
extern s32 D_80075E20;
extern s32 D_80075F60;
extern M2C_UNK sEnemyCounts;

/* Moves the emitter; each time its timer wraps, spawns three sparks spread around its heading. */ void updateSparkEmitter(void *emitter) {
    s16 childAngle;
    s32 i;
    void *spark;

    applyVelocity();
    do { wrapActorAngles(emitter); } while (0);
    i = 0;
    M2C_FIELD(emitter, s32 *, 0x34) = (s32) (M2C_FIELD(emitter, s32 *, 0x34) + 1);
    M2C_FIELD(emitter, s32 *, 0x1C) = (s32) (M2C_FIELD(emitter, s32 *, 0x1C) + 0x20);
    if (M2C_FIELD(emitter, s32 *, 0x34) == M2C_FIELD(emitter, s32 *, 0x38)) {
        M2C_FIELD(emitter, s32 *, 0x34) = 0;
        childAngle = 0;
        do {
            if (((M2C_FIELD(&sEnemyCounts, u8 *, 0) + M2C_FIELD(&sEnemyCounts, u8 *, 1) + M2C_FIELD(&sEnemyCounts, u8 *, 2) + M2C_FIELD(&sEnemyCounts, u8 *, 3) + D_80075E20) != 0) || (D_80075F60 != 0)) {
                spark = allocEntity();
                if (spark != NULL) {/*__repair_call_balance*/if(i){
                    playSoundEffect(0x1F);}else{
                    playSoundEffect(0x1F);}
                    M2C_FIELD(spark, s32 *, 0x80) = 0x67;
                    M2C_FIELD(spark, u16 *, 0) = (u16) M2C_FIELD(emitter, u16 *, 0);
                    M2C_FIELD(spark, u16 *, 2) = (u16) M2C_FIELD(emitter, u16 *, 2);
                    do { M2C_FIELD(spark, s32 *, 0x1C) = (s32) (M2C_FIELD(emitter, s32 *, 0x1C) + childAngle); } while (0);
                    M2C_FIELD(spark, s32 *, 0x20) = (s32) ((s32) (angleCos((s16) (M2C_FIELD(spark, u16 *, 0x1E) - 0x400)) << 0x10) >> 0xC);
                    M2C_FIELD(spark, s32 *, 0x24) = (s32) ((s32) (angleSin((s16) (M2C_FIELD(spark, u16 *, 0x1E) - 0x400)) << 0x10) >> 0xC);
                }
            }
            i += 1;
            childAngle += 0x2AA;
        } while ((u32) (i & 0xFFFF) < 3U);
    }
    updateHitState(emitter);
}

