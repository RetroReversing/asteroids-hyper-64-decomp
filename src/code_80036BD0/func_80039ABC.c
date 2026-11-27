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

s32 playSoundEffect();
s32 func_800390C0();
s32 func_8003DE64();
s32 angleSin();
s32 angleCos();
s32 applyVelocity();
s32 func_8004FD00();
extern s32 sActorUpdateParam;

void func_80039ABC(void *arg0) {
    func_8003DE64(arg0, 4, 0x800, sActorUpdateParam);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) -((s32) (angleCos(M2C_FIELD(arg0, s16 *, 0x1E)) << 0x10) >> 4) >> 0xB);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) (angleSin(M2C_FIELD(arg0, s16 *, 0x1E)) << 0x10) >> 0xF);
    applyVelocity(arg0);
    func_8004FD00(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x76) != 0) {
        playSoundEffect(0x2B);
        M2C_FIELD(arg0, u8 *, 0x76) = 0U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) >= 3) {
        playSoundEffect(0x12);
        M2C_FIELD(arg0, s8 *, 0x78) = 8;
        func_800390C0(arg0, 3);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
}
