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

M2C_UNK func_800329E0(void *);                      /* extern */
M2C_UNK updateBonusSpark(void *);                      /* extern */
M2C_UNK updateVoiceEnvelope(void *);                      /* extern */
M2C_UNK func_80033968(void *);                      /* extern */
M2C_UNK func_80048204(void *, M2C_UNK);             /* extern */
M2C_UNK applyVelocity(void *);                      /* extern */
M2C_UNK func_8004FD00(void *);                      /* extern */
extern s32 sSoundPage;
extern s32 D_80078EAC;

void func_800339F0(void *arg0) {
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x78);
    switch (temp_v1) {                              /* irregular */
    case 0:
        updateBonusSpark(arg0);
        break;
    case 1:
        updateVoiceEnvelope(arg0);
        break;
    case 2:
        func_80033968(arg0);
        break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x79) != D_80078EAC) {
            func_80048204(arg0, 0x4E20);
            applyVelocity(arg0);
        }
        M2C_FIELD(arg0, u8 *, 0x79) = 0U;
        if (sSoundPage != 5) {
            func_8004FD00(arg0);
        }
        func_800329E0(arg0);
    }
}
