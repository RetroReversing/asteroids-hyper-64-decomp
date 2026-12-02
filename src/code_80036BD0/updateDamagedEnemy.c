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

s32 playSoundEffect();
s32 findHitInKindRange();
s32 applyVelocity();
void *allocEntity();
s32 releaseEntity();
s32 wrapActorAngles();
s32 doNothingCallbackAZ();
extern char playerScores[];

/* Moves a damaged enemy, counts hits, plays hit sounds, and destroys it after six hits, awarding 1000 points to the player who hit it. */ void updateDamagedEnemy(void *enemy) {
    s32 *scoreSlot;
    s32 linkedEntity;
    u8 hitCount;
    void *effect;

    M2C_FIELD(enemy, s32 *, 0x14) += 0x20;
    M2C_FIELD(enemy, s32 *, 0x18) += 0x20;
    applyVelocity();
    wrapActorAngles(enemy);
    if (findHitInKindRange(enemy, 0x12C, 0x1F3) != 0) {
        M2C_FIELD(enemy, u8 *, 0x76) = 0U;
    }
    if (M2C_FIELD(enemy, u8 *, 0x76) != 0) {
        M2C_FIELD(enemy, u8 *, 0x76) = 0U;
        hitCount = M2C_FIELD(enemy, u8 *, 0x85) + 1;
        M2C_FIELD(enemy, u8 *, 0x85) = hitCount;
        if ((u32) (hitCount & 0xFF) < 8U) {
            playSoundEffect(0x11);
        }
    }
    if ((u8) M2C_FIELD(enemy, u8 *, 0x85) >= 6U) {
        M2C_FIELD(enemy, u8 *, 0x76) = 0U;
        M2C_FIELD(enemy, u8 *, 0x7B) += 1;
        effect = allocEntity();
        if (effect != NULL) {
            M2C_FIELD(effect, s32 *, 0x80) = 0x418;
            M2C_FIELD(effect, u16 *, 0) = (u16) M2C_FIELD(enemy, u16 *, 0);
            M2C_FIELD(effect, u16 *, 2) = (u16) M2C_FIELD(enemy, u16 *, 2);
        }
        playSoundEffect(0xC);
        linkedEntity = M2C_FIELD(enemy, s32 *, 0x48);
        if (linkedEntity != 0) {
            releaseEntity(linkedEntity);
        }
        scoreSlot = (M2C_FIELD(enemy, u8 *, 0x6E) * 4) + playerScores;
        *scoreSlot += 0x3E8;
        doNothingCallbackAZ(3);
        M2C_FIELD(enemy, s8 *, 0x78) = 3;
        return;
    }
    M2C_FIELD(enemy, s32 *, 0x34) += 1;
}

