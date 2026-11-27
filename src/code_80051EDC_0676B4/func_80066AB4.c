#include "common.h"

/* identical to func_80088A50 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #103079216175 in project #24; rechecked locally. */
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

typedef struct { unsigned char pad[64]; int value; } __repair_field_40;
typedef struct { unsigned char pad[84]; int value; } __repair_field_54;
void func_80066AB4(void *arg0) {
    u16 temp_v1;

    if (M2C_FIELD(arg0, u16 *, 0x9A) != 0x7FFF) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0xB2);
        if (temp_v1 != 0) {
            s32 var_v0_a1;
            var_v0_a1 = ((((__repair_field_40 *)arg0)->value)) + (((temp_v1 << 8)));
            ((__repair_field_54 *)arg0)->value = var_v0_a1; goto block_5;
        }
        ((__repair_field_54 *)arg0)->value = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) - (M2C_FIELD(arg0, u16 *, 0xB4) << 8));
    } else {
        s32 var_v0_a2;
        var_v0_a2 = ((__repair_field_40 *)arg0)->value + 0x7FFFFFFF;
((__repair_field_54 *)arg0)->value = var_v0_a2;
block_5: ;
    }
    M2C_FIELD(arg0, s8 *, 0xC3) = 1;
    M2C_FIELD(arg0, u8 *, 0xC4) = (u8) M2C_FIELD(arg0, u8 *, 0xC0);
    M2C_FIELD(arg0, u8 *, 0xC5) = (u8) M2C_FIELD(arg0, u8 *, 0xBF);
}
