/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playSoundEffect(s16); /* matched callee */
s16 angleSin(s16); /* matched callee */
s16 angleCos(s16); /* matched callee */
void * allocEntity(void); /* matched callee */
s32 nextRandom(void); /* matched callee */
extern u32 D_8006E9FC;
extern s32 sSoundPage;
extern M2C_UNK sEnemyCounts;

void func_80015D8C(void *arg0) {
    s16 temp_s0_2;
    s32 temp_s0;
    s32 temp_s4;
    s32 var_s1;
    void *temp_v0;
    void *temp_v0_2;

    if (sSoundPage != 4) {
        temp_s0 = M2C_FIELD(arg0, s32 *, 0x1C);
        temp_v0 = allocEntity();
        if (temp_v0 != NULL) {
            playSoundEffect(0x58);
            temp_s0_2 = temp_s0 - 0x400;
            M2C_FIELD(temp_v0, s32 *, 0x80) = 0x67;
            M2C_FIELD(temp_v0, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
            M2C_FIELD(temp_v0, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
            M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
            M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) ((s32) (angleSin(temp_s0_2) << 0x10) >> 0xC);
            M2C_FIELD(temp_v0, s32 *, 0x24) = (s32) ((s32) (angleCos(temp_s0_2) << 0x10) >> 0xC);
        }
    } else if ((u32) D_8006E9FC < 0xCU) {
        playSoundEffect(0x7F);
        playSoundEffect(0x80);
        temp_s4 = M2C_FIELD(arg0, s32 *, 0x1C);
        var_s1 = 0;
        do {
            temp_v0_2 = allocEntity();
            var_s1 += 1;
            if (temp_v0_2 != NULL) {
                M2C_FIELD(temp_v0_2, s32 *, 0x1C) = (s32) ((s32) (temp_s4 + nextRandom()) >> 3);
                M2C_FIELD(temp_v0_2, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                M2C_FIELD(temp_v0_2, s32 *, 0x80) = 0x19D;
                M2C_FIELD(temp_v0_2, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
                M2C_FIELD(&sEnemyCounts, u8 *, 2) = (u8) (M2C_FIELD(&sEnemyCounts, u8 *, 2) + 1);
            }
        } while ((u32) (var_s1 & 0xFFFF) < 4U);
        D_8006E9FC += 4;
    }
}
