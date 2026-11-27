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

M2C_UNK func_800374F8(s32, u8, s32 *, M2C_UNK);     /* extern */
extern M2C_UNK D_80005EC0;
extern M2C_UNK D_80005ED8;
extern u16 sEmitterSerial;
extern u16 D_80075FC6;
extern s32 sSoundPage;

void func_80037648(void) {
    s32 sp10[6];
    M2C_UNK sp28;
    s8 sp2C;
    s8 sp2D;
    M2C_UNK temp_a3;
    s32 temp_v1;

    sp10[0] = M2C_FIELD(&D_80005EC0, s32 *, 0);
    sp10[1] = M2C_FIELD(&D_80005EC0, s32 *, 4);
    sp10[2] = M2C_FIELD(&D_80005EC0, s32 *, 8);
    sp10[3] = M2C_FIELD(&D_80005EC0, s32 *, 0xC);
    sp10[4] = M2C_FIELD(&D_80005EC0, s32 *, 0x10);
    sp10[5] = M2C_FIELD(&D_80005EC0, s32 *, 0x14);
    temp_a3 = M2C_UNALIGNED32(M2C_FIELD(&D_80005ED8, M2C_UNK *, 0));
    sp28 = temp_a3;
    sp2C = M2C_FIELD(&D_80005ED8, s8 *, 4);
    sp2D = M2C_FIELD(&D_80005ED8, s8 *, 5);
    if ((sSoundPage < 7) && (sSoundPage > 0)) {
        sEmitterSerial = D_80075FC6;
        temp_v1 = sSoundPage - 1;
        func_800374F8((sp10)[temp_v1], *(&sp28 + temp_v1), sp10, temp_a3);
    }
}
