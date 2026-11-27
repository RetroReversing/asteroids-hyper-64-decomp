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
extern s8 D_800727E0;
extern s8 D_800727E1;
extern u16 D_80075E1C;

/* Ping-pongs a timer between 0x30 and 0xC8 each frame while the level counter is past 0x10; plays a sound on first use and clears the flags when the counter is low. */ void updatePulseTimer(void *self) {
    s32 timer;
    s32 step;

    if ((u16) D_80075E1C < 0x10U) {
        D_800727E0 = 0;
        D_800727E1 = 0;
        M2C_FIELD(self, u16 *, 0x66) = 0U;
        return;
    }
    if (M2C_FIELD(self, u16 *, 0x66) == 0) {
        playSoundEffect(0x9A);
        M2C_FIELD(self, u16 *, 0x66) = 1U;
    }
    if (M2C_FIELD(self, s32 *, 0x3C) == 0) {
        M2C_FIELD(self, s32 *, 0x3C) = 1;
        M2C_FIELD(self, s32 *, 0x34) = 0x30;
    }
    timer = M2C_FIELD(self, s32 *, 0x34) + (M2C_FIELD(self, s32 *, 0x3C) * 4);
    M2C_FIELD(self, s32 *, 0x34) = timer;
    if (timer >= 0xC9) {
        M2C_FIELD(self, s32 *, 0x34) = 0xC8;
        step = -1;
        goto block_10;
    }
    if (timer < 0x30) {
        M2C_FIELD(self, s32 *, 0x34) = 0x30;
        step = 1;
block_10:
        M2C_FIELD(self, s32 *, 0x3C) = step;
    }
    D_800727E0 = 1;
    D_800727E1 = 1;
}
