#include "common_local_source_103079215888.h"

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

void * allocEntity(void); /* matched callee */
extern s32 D_8007FAB0;
extern s32 D_8007FAB8;
extern s32 D_8007FAC0;
extern s32 D_8007FAC8;

void func_8004EE40(void *arg0) {
    u8 temp_v1;
    void *temp_v0;

    temp_v0 = allocEntity();
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x80) = 1;
        M2C_FIELD(temp_v0, M2C_UNK **, 0x4C) = arg0;
        M2C_FIELD(arg0, M2C_UNK **, 0x48) = temp_v0;
        M2C_FIELD(temp_v0, s8 *, 0x74) = 2;
        M2C_FIELD(temp_v0, s8 *, 0x7F) = 1;
        M2C_FIELD(temp_v0, s8 *, 0x7A) = 2;
        temp_v1 = M2C_FIELD(arg0, u8 *, 0x6E);
        if (temp_v1 == 0) {
            D_8007FAB0 = 1;
        } else if (temp_v1 == 1) {
            D_8007FAB8 = 1;
        } else if (temp_v1 == 2) {
            D_8007FAC0 = 1;
        } else if (temp_v1 == 3) {
            D_8007FAC8 = 1;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x7F) = 1;
    M2C_FIELD(arg0, s8 *, 0x78) = 3;
    M2C_FIELD(arg0, s8 *, 0x74) = 2;
    M2C_FIELD(arg0, s8 *, 0x7A) = 2;
}
