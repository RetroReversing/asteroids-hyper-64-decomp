#include "common_local_source_103079215689.h"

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
s32 func_8004435C();
extern s32 sActorUpdateParam;

void func_800443E4(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    int temp;

    func_8003DE64(arg0, 4, 0, sActorUpdateParam);
    func_8004435C(arg0);
    temp_v0 = (*(s32 *)((s8 *)arg0 + 0x34));
    temp_v0_2 = temp_v0 + 1;
    (*(volatile s32 *)((s8 *)arg0 + 0x34)) = temp_v0_2;
    temp = (*(volatile u16 *)((s8 *)arg0 + 0x3A)) + ((temp_v0_2 >> 2) % 5);
    (*(s16 *)((s8 *)arg0 + 0x6A)) = (s16) temp;
}
