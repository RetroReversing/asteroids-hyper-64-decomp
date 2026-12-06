#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void updateTargetLock(void *); /* matched callee */
void doNothingVoiceState(void *); /* matched callee */
void spawnDeathEffectAndRelease(void *); /* matched callee */
void stepChainSegment(void *); /* matched callee */
M2C_UNK spawnEnemyChain(void *);                      /* extern */
M2C_UNK updateSeekingShot(void *);                      /* extern */
M2C_UNK updateVoiceFollow(void *);                      /* extern */

/* Runs this segment's state handler, then copies its heading down the next few links of the chain and advances the tail's counter. */ void updateVoiceSegment(void *segment) {
    u8 state;
    void *base;
    void *link1;
    void *link2;
    void *link3;
    void *link4;
    void *tail;

    state = M2C_FIELD(segment, u8 *, 0x78);
    switch (state) {
    case 0:
        spawnEnemyChain(segment);
        break;
    case 1:
        updateSeekingShot(segment);
        break;
    case 2:
        doNothingVoiceState(segment);
        break;
    case 3:
        spawnDeathEffectAndRelease(segment);
        break;
    case 4:
        updateTargetLock(segment);
        break;
    case 5:
        stepChainSegment(segment);
        break;
    case 6:
        updateVoiceFollow(segment);
        break;
    }
    link1 = M2C_FIELD(segment, M2C_UNK **, 0x48);
    if (link1 != NULL) {
        link2 = M2C_FIELD(link1, M2C_UNK **, 0x48);
        if (link2 != NULL) {
            M2C_FIELD(link2, s32 *, 0x1C) = (s32) M2C_FIELD(segment, s32 *, 0x1C);
            base = M2C_FIELD(segment, M2C_UNK **, 0x48);
            link3 = M2C_FIELD(M2C_FIELD(base, M2C_UNK **, 0x48), M2C_UNK **, 0x48);
            if (link3 != NULL) {
                M2C_FIELD(link3, s32 *, 0x1C) = (s32) M2C_FIELD(base, s32 *, 0x1C);
                link4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(segment, M2C_UNK **, 0x48), M2C_UNK **, 0x48), M2C_UNK **, 0x48), M2C_UNK **, 0x48);
                if (link4 != NULL) {
                    M2C_FIELD(link4, s32 *, 0x1C) = (s32) M2C_FIELD(segment, s32 *, 0x1C);
                    tail = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(segment, M2C_UNK **, 0x48), M2C_UNK **, 0x48), M2C_UNK **, 0x48), M2C_UNK **, 0x48);
                    M2C_FIELD(tail, s32 *, 0x34) = (s32) (M2C_FIELD(tail, s32 *, 0x34) + 1);
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(segment, M2C_UNK **, 0x48), M2C_UNK **, 0x48), M2C_UNK **, 0x48), M2C_UNK **, 0x48), s8 *, 0x77) = (s8) (((s32) M2C_FIELD(segment, s32 *, 0x34) >> 1) - ((((s32) M2C_FIELD(segment, s32 *, 0x34)) >> 1) / 5) * 5);
                }
            }
        }
    }
}
