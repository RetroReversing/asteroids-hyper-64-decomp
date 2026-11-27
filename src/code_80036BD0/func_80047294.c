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

M2C_UNK func_800374BC();                            /* extern */
M2C_UNK func_80046950();                            /* extern */
M2C_UNK hiscore_refresh_all();                            /* extern */
M2C_UNK func_80047134();                            /* extern */
M2C_UNK func_8004723C();                            /* extern */
M2C_UNK func_80048490();                            /* extern */
M2C_UNK startPageSounds();                            /* extern */
extern s32 D_8006DF60;
extern s32 D_800728E4;
extern s32 sSoundVolumes;
extern u8 D_80078DD4;
extern s32 D_80078DE4;
extern s32 D_80078E9C;

void func_80047294(void) {
    func_8004723C();
    if (D_80078DD4 != 0) {
        sSoundVolumes = 0;
        if (D_8006DF60 == 0) {
            if (D_800728E4 == 0) {
                func_800374BC();
                func_80047134();
                hiscore_refresh_all();
            }
        }
        D_80078E9C = 0;
    }
    func_80048490();
    startPageSounds();
    func_80046950();
    D_80078DE4 = 1;
}
