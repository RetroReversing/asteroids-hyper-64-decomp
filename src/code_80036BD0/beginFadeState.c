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

s32 lookupSoundPageOverride();                                /* extern */

/* Starts the fade state for obj: sets its state to 1, scales its fade value by about 0.4, and derives its sound page index from the page override and obj->0x40 times 7. */ void beginFadeState(void *obj) {
    s16 pageIndex;
    s32 pageOverride;
    u32 scaledValue;

    pageOverride = lookupSoundPageOverride();
    M2C_FIELD(obj, s8 *, 0x78) = 1;
    M2C_FIELD(obj, s8 *, 0x75) = 0;
    M2C_FIELD(obj, s32 *, 0x3C) = 1;
    scaledValue = (u32) (M2C_FIELD(obj, s16 *, 0xC) * 0x1999) >> 0xC;
    M2C_FIELD(obj, s16 *, 0x10) = (s16) scaledValue;
    M2C_FIELD(obj, s16 *, 0xE) = (s16) scaledValue;
    M2C_FIELD(obj, s16 *, 0xC) = (s16) scaledValue;
    pageIndex = pageOverride + (M2C_FIELD(obj, s32 *, 0x40) * 7);
    M2C_FIELD(obj, s16 *, 0x6A) = pageIndex;
    M2C_FIELD(obj, s32 *, 0x38) = (s32) (pageIndex & 0xFFFF);
    M2C_FIELD(obj, u16 *, 0) = (u16) (M2C_FIELD(obj, u16 *, 0) - 0x400);
    M2C_FIELD(obj, u16 *, 2) = (u16) (M2C_FIELD(obj, u16 *, 2) - 0x800);
}
