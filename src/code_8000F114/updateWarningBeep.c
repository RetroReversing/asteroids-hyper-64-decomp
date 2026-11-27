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

M2C_UNK playSoundEffect(M2C_UNK);                     /* extern */
extern s32 sSoundPage;

void updateWarningBeep(void *arg0) {
    M2C_UNK var_a0;

    if (M2C_FIELD(arg0, u8 *, 0x76) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x78) != 5) {
            M2C_FIELD(arg0, u8 *, 0x85) = (u8) (M2C_FIELD(arg0, u8 *, 0x85) + 1);
        }
        M2C_FIELD(arg0, u8 *, 0x76) = 0U;
        if ((u8) M2C_FIELD(arg0, u8 *, 0x85) < 0x82U) {
            var_a0 = 0x11;
            if (sSoundPage == 4) {
                var_a0 = 0x7E;
            }
            playSoundEffect(var_a0);
            goto block_7;
        }
        goto block_8;
    }
block_7:
    if ((u8) M2C_FIELD(arg0, u8 *, 0x85) >= 0x82U) {
block_8:
        M2C_FIELD(arg0, u8 *, 0x78) = 2U;
    }
}
