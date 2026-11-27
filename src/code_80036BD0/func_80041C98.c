#include "common_local_source_103079215644.h"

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

s32 func_8003DE64();
s32 func_8003E3AC();
s32 func_80041960();
extern s32 sActorUpdateParam;

void func_80041C98(void *arg0) {
    
    s32 temp_v1;
s32 __repair_result_temp_v1;
    s32 temp_copy;
    s32 temp_h;

    func_8003DE64(arg0, 0x22, 0x800, sActorUpdateParam);
    func_80041960(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x78) == 3) {
        temp_h = M2C_FIELD(arg0, u16 *, 0x3A);
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
        M2C_FIELD(arg0, s32 *, 0x44) = temp_v1;
        temp_copy = M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) (temp_h + (temp_v1 >> 2));
        M2C_FIELD(arg0, s32 *, 0x34) = temp_copy + 0xC0;
        if ((s32) M2C_FIELD(arg0, u16 *, 0x6A) >= (M2C_FIELD(arg0, s32 *, 0x38) + 0xA)) {
            M2C_FIELD(arg0, u8 *, 0x78) = 1U;
            M2C_FIELD(arg0, s32 *, 0x44) = 0x2B;
            M2C_FIELD(arg0, u16 *, 0x6A) = (u16) (M2C_FIELD(arg0, u16 *, 0x3A) + 0xA);
            __repair_result_temp_v1 = func_8003E3AC(arg0);
            if (__repair_result_temp_v1 == 0) {
                M2C_FIELD(arg0, s32 *, 0x34) = 0x5000;
            } else {
                M2C_FIELD(arg0, s32 *, 0x34) = __repair_result_temp_v1 * 2;
            }
        }
    }
}
