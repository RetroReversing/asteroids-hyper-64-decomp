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

s16 angleCos(s32);                             /* extern */
s16 angleSin(s32);                             /* extern */
void *allocEntity();                              /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */
s32 nextRandom();                                /* extern */

/* Spawns three shards from a destroyed object, each with a random outward velocity and a short lifetime, then releases the parent. */ void splitIntoShards(void *parent) {
    s32 rnd;
    s32 speed;
    s32 angle;
    s32 i;
    s32 vx;
    void *shard;

    i = 0;
    for (;;) {
        if ((u32) (i & 0xFFFF) < 3U)
        {
            shard = allocEntity();
            if (shard != NULL) {
                do { M2C_FIELD(shard, u16 *, 0) = (u16) M2C_FIELD(parent, u16 *, 0); } while (0);
                M2C_FIELD(shard, u16 *, 2) = (u16) M2C_FIELD(parent, u16 *, 2);
                M2C_FIELD(shard, s32 *, 0x80) = (s32) M2C_FIELD(parent, s32 *, 0x80);
                M2C_FIELD(shard, s16 *, 0x6A) = 0x31;
                M2C_FIELD(shard, s8 *, 0x78) = 3;
                M2C_FIELD(shard, s32 *, 0x38) = (s32) ((nextRandom() & 0x3F) + 0x40);
                do { rnd = nextRandom(); } while (0);
                angle = (s32) (nextRandom() << 0xD) >> 0x10;
                do { do { do { speed = ((u32) (rnd & 0xFFFF) >> 6); } while (0); } while (0); } while (0); speed += 0x733;
                vx = (s32) ((s32) (angleCos(angle) * (((u32) (rnd & 0xFFFF) >> 6) + 0x733)) >> 0xA);
                M2C_FIELD(shard, s32 *, 0x20) = vx;
                M2C_FIELD(shard, s32 *, 0x24) = (s32) ((s32) (angleSin(angle) * (((u32) (rnd & 0xFFFF) >> 6) + 0x733)) >> 0xA);/*__repair_loop_weight*/do {
                i += 1;} while (0);
            } else {
                i += 1;
            }
            continue;
        }
        break;
    }
    releaseEntity(parent);
}

