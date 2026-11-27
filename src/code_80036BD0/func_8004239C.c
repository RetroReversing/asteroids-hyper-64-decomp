#include "common_local_source_103079215653.h"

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
void func_800420B0(void *);
extern s32 sActorUpdateParam;

void func_8004239C(void *arg0) {
    s32 temp_v1;
    s32 temp_copy;

    func_8003DE64(arg0, 0x22, 0x800, sActorUpdateParam);
    func_800420B0(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x78) == 3) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
        M2C_FIELD(arg0, s32 *, 0x44) = temp_v1;
        temp_copy = M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) (M2C_FIELD(arg0, u16 *, 0x3A) + (temp_v1 >> 2));
        M2C_FIELD(arg0, s32 *, 0x34) = temp_copy + 0xC0;
        if ((s32) M2C_FIELD(arg0, u16 *, 0x6A) >= (M2C_FIELD(arg0, s32 *, 0x38) + 0xA)) {
            M2C_FIELD(arg0, u8 *, 0x78) = 1U;
            M2C_FIELD(arg0, s32 *, 0x44) = 0x2B;
            M2C_FIELD(arg0, s32 *, 0x34) = 0x5000;
            M2C_FIELD(arg0, u16 *, 0x6A) = (u16) (M2C_FIELD(arg0, u16 *, 0x3A) + 0xA);
        }
    }
}
