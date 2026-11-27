#include "common_local_source_103079215483.h"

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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 releaseEntity();

void func_80037804(void *arg0) {
    s32 temp_a0;
    s8 temp_v0;
    void *temp_v1_2;
    u16 temp_v0_2;
    void *temp_v1;
    s8 temp_v0_3;
    u16 temp_a1;

    temp_a0 = (*(s32 *)((char *)(arg0) + 0x34)) + 1;
    (*(s32 *)((char *)(arg0) + 0x34)) = temp_a0;
    if (temp_a0 < 4) {
        temp_v1 = (*(void **)((char *)(arg0) + 0x4C));
        if (temp_v1 != NULL) {
            temp_v0 = (0xBF >> temp_a0) + 0x40;
            (*(s8 *)((char *)(temp_v1) + 0x73)) = temp_v0;
            (*(s8 *)((char *)(temp_v1) + 0x72)) = temp_v0;
            (*(s8 *)((char *)(temp_v1) + 0x71)) = temp_v0;
        }
        temp_v0_2 = (*(u16 *)((char *)(arg0) + 0x6A)) + 1;
        (*(u16 *)((char *)(arg0) + 0x6A)) = temp_v0_2;
        (*(u16 *)((char *)(arg0) + 0x6A)) = (u16) (temp_v0_2 - (*(u16 *)((char *)(arg0) + 0x3A)));
        temp_a1 = (*(u16 *)((char *)(arg0) + 0x6A)) % 3u;
        temp_v0_3 = (0x10 - (*(u8 *)((char *)(arg0) + 0x37))) * 2;
        (*(s8 *)((char *)(arg0) + 0x73)) = temp_v0_3;
        (*(s8 *)((char *)(arg0) + 0x72)) = temp_v0_3;
        (*(s8 *)((char *)(arg0) + 0x71)) = temp_v0_3;
        (*(u16 *)((char *)(arg0) + 0x6A)) = (u16) ((*(u16 *)((char *)(arg0) + 0x3A)) + temp_a1);
        return;
    }
    temp_v1_2 = (*(void **)((char *)(arg0) + 0x4C));
    (*(s8 *)((char *)(temp_v1_2) + 0x73)) = 0x40;
    (*(s8 *)((char *)(temp_v1_2) + 0x72)) = 0x40;
    (*(s8 *)((char *)(temp_v1_2) + 0x71)) = 0x40;
    releaseEntity(arg0);
}
