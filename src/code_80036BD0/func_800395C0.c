#include "common_local_source_103079215528.h"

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
s32 func_800390F8();

void func_800395C0(void *arg0) {
    s32 temp_v0;

    temp_v0 = (*(s32 *)((s8 *)arg0 + 0x34));
    temp_v0 = temp_v0 + 1;
    (*(s32 *)((s8 *)arg0 + 0x34)) = temp_v0;
    temp_v0 = temp_v0 >> 2;
    (*(s32 *)((s8 *)arg0 + 0x30)) = temp_v0;
    func_800390F8();
    (*(s32 *)((s8 *)arg0 + 0x1C)) += ((s32) (*(s32 *)((s8 *)arg0 + 0x34)) >> 3);
    if ((*(u8 *)((s8 *)arg0 + 0x6F)) != 0) {
        (*(s8 *)((s8 *)arg0 + 0x78)) = 3;
        (*(u8 *)((s8 *)arg0 + 0x6F)) = 0U;
        (*(s32 *)((s8 *)arg0 + 0x3C)) = 1;
        (*(s8 *)((s8 *)arg0 + 0x7B)) = 0;
    }
}
