#include "common_local_source_103079215819.h"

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

s32 func_80046DA0();
s32 releaseEntity();
extern s32 D_80078DE4;
extern s32 D_80078EA4;
extern s32 D_8007F8F4;
extern char sLevelMessage[];

void func_8004AD38(void *arg0) {
    s32 temp_v0;

    D_80078EA4 = 0;
    func_80046DA0(arg0, sLevelMessage);
    if (D_80078DE4 == 1) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x34) + 1;
        M2C_FIELD(arg0, s32 *, 0x34) = temp_v0;
        if (temp_v0 >= 0x3D) {
            M2C_FIELD(arg0, u8 *, 0x72) -= 2;
        }
        if ((u8) M2C_FIELD(arg0, u8 *, 0x72) < 0xAU) {
            releaseEntity(arg0);
            D_8007F8F4 = 0;
        }
    }
}
