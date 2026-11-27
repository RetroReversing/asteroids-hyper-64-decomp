#include "common_local_source_103079215161.h"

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

void func_8000F8C0(void); /* matched callee */
void func_8001A3F8(void); /* matched callee */
void func_8001D990(void); /* matched callee */
M2C_UNK func_8000FCB4();                            /* extern */
M2C_UNK func_80015310();                            /* extern */
M2C_UNK func_80025454();                            /* extern */
extern s32 D_8006DF60;
extern s32 D_8006DFC4;

void func_8000DAF4(void) {
    if (D_8006DF60 != 0) {
        func_80015310();
    }
    func_8001D990();
    func_80025454();
    if (D_8006DFC4 == 1) {
        func_8000FCB4();
        func_8001A3F8();
        D_8006DFC4 = 0;
    }
    func_8000F8C0();
}
