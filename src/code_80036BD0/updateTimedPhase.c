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
M2C_UNK applyVelocity();                            /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */
extern s32 D_8006DF58;

typedef struct { unsigned char pad[28]; int value; } __repair_field_1C;
typedef struct { short field_0; unsigned char pad_2[54]; int field_38; int field_3C; int field_40; unsigned char pad_44[38]; unsigned short field_6A; unsigned char pad_6C[10]; unsigned char field_76; unsigned char field_77; signed char field_78; unsigned char pad_79[7]; int field_80; } __repair_record_arg0;
/* Per-frame update for state 1: advances the frame counter, runs the countdown that moves the entity toward state 2 after 117 frames, and releases the entity once field 0 reaches 0x4651. */ void updateTimedPhase(void *entity) {
    s32 fixedValue;
    u8 phaseFrames;

    applyVelocity();
    ((__repair_field_1C *)entity)->value = (s32) (((__repair_field_1C *)entity)->value + 1);
    if (((__repair_record_arg0*)entity)->field_76 != 0) {
        if (((__repair_record_arg0*)entity)->field_6A == ((__repair_record_arg0*)entity)->field_38) {
            playSoundEffect(0xE);
            ((__repair_record_arg0*)entity)->field_80 = 0x404;
            D_8006DF58 = 1;
            ((__repair_record_arg0*)entity)->field_76 = 0U;
            ((__repair_record_arg0*)entity)->field_6A = (u16) (((__repair_record_arg0*)entity)->field_6A + 1);
            ((__repair_record_arg0*)entity)->field_40 = (s32) (((__repair_field_1C *)entity)->value << 8);
            ((__repair_record_arg0*)entity)->field_3C = (s32) ((((__repair_field_1C *)entity)->value << 8) / 62);
            goto block_3;
        }
        goto block_4;
    }
block_3:
    if (((__repair_record_arg0*)entity)->field_6A != ((__repair_record_arg0*)entity)->field_38) {
block_4:
        phaseFrames = ((__repair_record_arg0*)entity)->field_77;
        if (phaseFrames < 0x75U) {
            ((__repair_record_arg0*)entity)->field_77 = (u8) (phaseFrames + 1);
        }
        fixedValue = ((__repair_record_arg0*)entity)->field_40 - ((__repair_record_arg0*)entity)->field_3C;
        ((__repair_record_arg0*)entity)->field_40 = fixedValue;
        ((__repair_field_1C *)entity)->value = (s32) (fixedValue >> 8);
        if (((__repair_record_arg0*)entity)->field_77 == 0x75) {
            ((__repair_record_arg0*)entity)->field_78 = 2;
        }
    }
    if (((__repair_record_arg0*)entity)->field_0 >= 0x4651) {
        releaseEntity(entity);
    }
}

