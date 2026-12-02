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

M2C_UNK stopSoundEffect(M2C_UNK);                     /* extern */
void *allocEntity();                              /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */
s32 nextRandom();                                /* extern */
extern s32 sSlotLocked;
extern u32 sLevelIndex;

typedef struct { unsigned char pad_0[64]; int field_40; int field_44; unsigned char pad_48[20]; int field_5C; unsigned char pad_60[6]; unsigned short field_66; unsigned char pad_68[20]; unsigned char field_7C; unsigned char field_7D; unsigned char field_7E; unsigned char pad_7F[1]; int field_80; } __repair_record_temp_v0;
/* Stops a sound, then when the dying entity has no child spawns a pickup that inherits its position and variant, and releases the dying entity. */ /* Plays the death sound and, when the dying entity has no child, spawns a pickup that inherits its position and variant, then releases the dying entity. */ void onDeathSpawnPickup(void *dying) {
    M2C_UNK soundId;
    s32 variant;
    void *pickup;

    soundId = 0x24;
    if (M2C_FIELD(dying, s32 *, 0x40) == 0) {
        soundId = 0x18;
    }
    stopSoundEffect(soundId);
    if (M2C_FIELD(dying, s32 *, 0x3C) == 0) {
        pickup = allocEntity();
        if (pickup != NULL) {
            ((__repair_record_temp_v0*)pickup)->field_80 = 0x190;
            ((__repair_record_temp_v0*)pickup)->field_66 = (u16) M2C_FIELD(dying, u16 *, 0x66);
            if (sSlotLocked != 0) {
                if ((u32) sLevelIndex < 3U) {
                    ((__repair_record_temp_v0*)pickup)->field_40 = 0;
                } else {
                    if ((u32) sLevelIndex < 5U) {
                        variant = nextRandom() & 1;
                    } else {
                        variant = 1;
                    }
                    goto block_14;
                }
            } else if (M2C_FIELD(dying, s32 *, 0x44) != 0) {
                ((__repair_record_temp_v0*)pickup)->field_40 = (s32) (nextRandom() & 1);
                ((__repair_record_temp_v0*)pickup)->field_44 = 1;
            } else {
                variant = M2C_FIELD(dying, s32 *, 0x40);
block_14:
                ((__repair_record_temp_v0*)pickup)->field_40 = variant;
            }
            ((__repair_record_temp_v0*)pickup)->field_7C = (u8) M2C_FIELD(dying, u8 *, 0x7C);
            ((__repair_record_temp_v0*)pickup)->field_7D = (u8) M2C_FIELD(dying, u8 *, 0x7D);
            ((__repair_record_temp_v0*)pickup)->field_7E = (u8) M2C_FIELD(dying, u8 *, 0x7E);
            ((__repair_record_temp_v0*)pickup)->field_5C = (s32) M2C_FIELD(dying, s32 *, 0x5C);
        }
    }
    releaseEntity(dying);
}

