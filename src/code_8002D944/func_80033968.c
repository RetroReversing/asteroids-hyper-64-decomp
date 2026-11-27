#include "common_local_source_103079215437.h"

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

void releaseEntity(void *); /* matched callee */
M2C_UNK func_80032EC0(void *);                      /* extern */
M2C_UNK setRandomEntityVelocity(void *);                      /* extern */
void *allocEntity();                              /* extern */
extern u8 D_80075E24;

void func_80033968(void *arg0) {
    u8 temp_a1;
    u8 temp_v0_2;
    void *temp_v0;

    temp_v0 = allocEntity();
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x80) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
        M2C_FIELD(temp_v0, s32 *, 0x5C) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
        setRandomEntityVelocity(temp_v0);
        func_80032EC0(temp_v0);
        temp_a1 = D_80075E24;
        temp_v0_2 = temp_a1 + 1;
        D_80075E24 = temp_v0_2;
        if ((temp_v0_2 & 0xFF) == 2) {
            D_80075E24 = temp_a1;
            releaseEntity(temp_v0);
        }
    }
    releaseEntity(arg0);
}
