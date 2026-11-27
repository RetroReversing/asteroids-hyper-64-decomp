#include "common.h"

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

M2C_UNK updateRespawnCooldown();                            /* extern */
M2C_UNK func_80042DD0();                            /* extern */
M2C_UNK func_80042F80();                            /* extern */
M2C_UNK func_80043004();                            /* extern */
M2C_UNK func_80043060();                            /* extern */
M2C_UNK func_8004312C();                            /* extern */

void func_800431B4(void *arg0) {
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x78);
    switch (temp_v1) {                              /* irregular */
    case 0x0:
        updateRespawnCooldown();
        return;
    case 0x3:
        func_8004312C();
        return;
    case 0x1:
        func_80042F80();
        return;
    case 0x63:
        func_80043060();
        return;
    case 0x64:
        func_80042DD0();
        return;
    case 0x2:
        func_80043004();
        return;
    }
}
