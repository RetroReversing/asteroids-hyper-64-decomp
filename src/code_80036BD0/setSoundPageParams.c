#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

extern M2C_UNK D_80078D60;
extern M2C_UNK D_80078D68;
extern M2C_UNK D_80078D70;
extern M2C_UNK D_80078D78;
extern s32 sSoundPage;

/* Loads the mixing parameter constants for the current sound page (sSoundPage), then clears three words at offset 0x14 of D_80078D78. */ void setSoundPageParams(void) {
    switch (sSoundPage) {
    case 1:
        M2C_FIELD(&D_80078D60, s16 *, 0) = 0x1000;
        M2C_FIELD(&D_80078D60, s16 *, 2) = 0x1000;
        M2C_FIELD(&D_80078D60, s16 *, 4) = 0x4CC;
        M2C_FIELD(&D_80078D68, s16 *, 0) = -0x1000;
        M2C_FIELD(&D_80078D68, s16 *, 2) = -0x199;
        M2C_FIELD(&D_80078D68, s16 *, 4) = -0x800;
        M2C_FIELD(&D_80078D70, s16 *, 0) = -0x1000;
        M2C_FIELD(&D_80078D70, s16 *, 2) = -0x1000;
        M2C_FIELD(&D_80078D70, s16 *, 4) = 0;
        M2C_FIELD(&D_80078D78, s16 *, 0) = 0x2800;
        M2C_FIELD(&D_80078D78, s16 *, 6) = 0x2333;
        M2C_FIELD(&D_80078D78, s16 *, 0xC) = 0x2333;
        M2C_FIELD(&D_80078D78, s16 *, 2) = 0x1CCC;
        M2C_FIELD(&D_80078D78, s16 *, 8) = 0x1999;
        M2C_FIELD(&D_80078D78, s16 *, 0xE) = 0x1999;
        M2C_FIELD(&D_80078D78, s16 *, 4) = 0x666;
        M2C_FIELD(&D_80078D78, s16 *, 0xA) = 0x800;
        M2C_FIELD(&D_80078D78, s16 *, 0x10) = 0x800;
        break;
    case 2:
        M2C_FIELD(&D_80078D60, s16 *, 0) = 0x1000;
        M2C_FIELD(&D_80078D60, s16 *, 2) = 0x1000;
        M2C_FIELD(&D_80078D60, s16 *, 4) = 0x4CC;
        M2C_FIELD(&D_80078D68, s16 *, 0) = -0x1000;
        M2C_FIELD(&D_80078D68, s16 *, 2) = -0x199;
        M2C_FIELD(&D_80078D68, s16 *, 4) = -0x800;
        M2C_FIELD(&D_80078D70, s16 *, 0) = -0x1000;
        M2C_FIELD(&D_80078D70, s16 *, 2) = -0x1000;
        M2C_FIELD(&D_80078D70, s16 *, 4) = 0;
        M2C_FIELD(&D_80078D78, s16 *, 0) = 0x2800;
        M2C_FIELD(&D_80078D78, s16 *, 6) = 0x2333;
        M2C_FIELD(&D_80078D78, s16 *, 0xC) = 0x2333;
        M2C_FIELD(&D_80078D78, s16 *, 2) = 0x1CCC;
        M2C_FIELD(&D_80078D78, s16 *, 8) = 0x1999;
        M2C_FIELD(&D_80078D78, s16 *, 0xE) = 0x1999;
        M2C_FIELD(&D_80078D78, s16 *, 4) = 0x666;
        M2C_FIELD(&D_80078D78, s16 *, 0xA) = 0x800;
        M2C_FIELD(&D_80078D78, s16 *, 0x10) = 0x800;
        break;
    case 3:
        M2C_FIELD(&D_80078D60, s16 *, 0) = 0x1000;
        M2C_FIELD(&D_80078D60, s16 *, 2) = 0x1000;
        M2C_FIELD(&D_80078D60, s16 *, 4) = 0x4CC;
        M2C_FIELD(&D_80078D68, s16 *, 0) = -0x1000;
        M2C_FIELD(&D_80078D68, s16 *, 2) = -0x199;
        M2C_FIELD(&D_80078D68, s16 *, 4) = -0x800;
        M2C_FIELD(&D_80078D70, s16 *, 0) = -0x1000;
        M2C_FIELD(&D_80078D70, s16 *, 2) = -0x1000;
        M2C_FIELD(&D_80078D70, s16 *, 4) = 0;
        M2C_FIELD(&D_80078D78, s16 *, 0) = 0x2800;
        M2C_FIELD(&D_80078D78, s16 *, 6) = 0x2333;
        M2C_FIELD(&D_80078D78, s16 *, 0xC) = 0x2333;
        M2C_FIELD(&D_80078D78, s16 *, 2) = 0x1CCC;
        M2C_FIELD(&D_80078D78, s16 *, 8) = 0x1999;
        M2C_FIELD(&D_80078D78, s16 *, 0xE) = 0x1999;
        M2C_FIELD(&D_80078D78, s16 *, 4) = 0x666;
        M2C_FIELD(&D_80078D78, s16 *, 0xA) = 0x800;
        M2C_FIELD(&D_80078D78, s16 *, 0x10) = 0x800;
        break;
    case 4:
        M2C_FIELD(&D_80078D60, s16 *, 0) = 0x1000;
        M2C_FIELD(&D_80078D60, s16 *, 2) = 0x1000;
        M2C_FIELD(&D_80078D60, s16 *, 4) = 0x4CC;
        M2C_FIELD(&D_80078D68, s16 *, 0) = -0x1000;
        M2C_FIELD(&D_80078D68, s16 *, 2) = -0x199;
        M2C_FIELD(&D_80078D68, s16 *, 4) = -0x800;
        M2C_FIELD(&D_80078D70, s16 *, 0) = -0x1000;
        M2C_FIELD(&D_80078D70, s16 *, 2) = -0x1000;
        M2C_FIELD(&D_80078D70, s16 *, 4) = 0;
        M2C_FIELD(&D_80078D78, s16 *, 0) = 0x2800;
        M2C_FIELD(&D_80078D78, s16 *, 6) = 0x2333;
        M2C_FIELD(&D_80078D78, s16 *, 0xC) = 0x2333;
        M2C_FIELD(&D_80078D78, s16 *, 2) = 0x1CCC;
        M2C_FIELD(&D_80078D78, s16 *, 8) = 0x1999;
        M2C_FIELD(&D_80078D78, s16 *, 0xE) = 0x1999;
        M2C_FIELD(&D_80078D78, s16 *, 4) = 0x666;
        M2C_FIELD(&D_80078D78, s16 *, 0xA) = 0x800;
        M2C_FIELD(&D_80078D78, s16 *, 0x10) = 0x800;
        break;
    case 5:
        M2C_FIELD(&D_80078D60, s16 *, 0) = 0x1000;
        M2C_FIELD(&D_80078D60, s16 *, 2) = 0x1000;
        M2C_FIELD(&D_80078D60, s16 *, 4) = 0x4CC;
        M2C_FIELD(&D_80078D68, s16 *, 0) = -0x1000;
        M2C_FIELD(&D_80078D68, s16 *, 2) = -0x199;
        M2C_FIELD(&D_80078D68, s16 *, 4) = -0x800;
        M2C_FIELD(&D_80078D70, s16 *, 0) = -0x1000;
        M2C_FIELD(&D_80078D70, s16 *, 2) = -0x1000;
        M2C_FIELD(&D_80078D70, s16 *, 4) = 0;
        M2C_FIELD(&D_80078D78, s16 *, 0) = 0x2800;
        M2C_FIELD(&D_80078D78, s16 *, 6) = 0x2333;
        M2C_FIELD(&D_80078D78, s16 *, 0xC) = 0x2333;
        M2C_FIELD(&D_80078D78, s16 *, 2) = 0x1CCC;
        M2C_FIELD(&D_80078D78, s16 *, 8) = 0x1999;
        M2C_FIELD(&D_80078D78, s16 *, 0xE) = 0x1999;
        M2C_FIELD(&D_80078D78, s16 *, 4) = 0x666;
        M2C_FIELD(&D_80078D78, s16 *, 0xA) = 0x800;
        M2C_FIELD(&D_80078D78, s16 *, 0x10) = 0x800;
        break;
    case 6:
        M2C_FIELD(&D_80078D60, s16 *, 0) = 0x1000;
        M2C_FIELD(&D_80078D60, s16 *, 2) = 0x1000;
        M2C_FIELD(&D_80078D60, s16 *, 4) = -0xB33;
        M2C_FIELD(&D_80078D68, s16 *, 0) = -0x800;
        M2C_FIELD(&D_80078D68, s16 *, 2) = -0x1000;
        M2C_FIELD(&D_80078D68, s16 *, 4) = 0x1000;
        M2C_FIELD(&D_80078D70, s16 *, 0) = -0x1000;
        M2C_FIELD(&D_80078D70, s16 *, 2) = 0;
        M2C_FIELD(&D_80078D70, s16 *, 4) = 0;
        M2C_FIELD(&D_80078D78, s16 *, 0) = 0x3000;
        M2C_FIELD(&D_80078D78, s16 *, 6) = 0x3000;
        M2C_FIELD(&D_80078D78, s16 *, 0xC) = 0x3000;
        M2C_FIELD(&D_80078D78, s16 *, 2) = 0x2000;
        M2C_FIELD(&D_80078D78, s16 *, 8) = 0x2000;
        M2C_FIELD(&D_80078D78, s16 *, 0xE) = 0x2000;
        M2C_FIELD(&D_80078D78, s16 *, 4) = 0x666;
        M2C_FIELD(&D_80078D78, s16 *, 0xA) = 0x800;
        M2C_FIELD(&D_80078D78, s16 *, 0x10) = 0x800;
        break;
    }
    {
        s8 *__run_D_80078D78 = (s8 *) &D_80078D78;
        M2C_FIELD(__run_D_80078D78, s32 *, 0x14) = 0;
        M2C_FIELD(__run_D_80078D78, s32 *, 0x18) = 0;
        M2C_FIELD(__run_D_80078D78, s32 *, 0x1C) = 0;
    }
}

