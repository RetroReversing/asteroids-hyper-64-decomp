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

M2C_UNK MusSetMasterVolume(M2C_UNK, s32);           /* extern */
M2C_UNK func_8000B8F0();                            /* extern */
M2C_UNK func_8000C530(M2C_UNK);                     /* extern */
M2C_UNK func_80010A50();                            /* extern */
M2C_UNK func_80011FA0();                            /* extern */
s32 func_8005E230(M2C_UNK *);                       /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateScheduler(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osScAddClient(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 D_80000300;
extern s32 D_8006DE50;
extern s32 D_8006DE54;
extern s16 D_800728B0;
extern s16 D_800728B2;
extern s16 D_800728B4;
extern M2C_UNK D_8008F610;
extern M2C_UNK D_8008F628;
extern M2C_UNK D_8008F630;
extern M2C_UNK D_8008F648;
extern M2C_UNK D_8008F678;
extern M2C_UNK D_80091908;
extern M2C_UNK D_80091B90;
extern s32 D_80091B9C;

void func_8000B558(void) {
    M2C_UNK var_a3;

    osCreateMesgQueue(&D_8008F610, &D_8008F628, 1);
    osCreateMesgQueue(&D_8008F630, &D_8008F648, 8);
    if (D_80000300 == 0) {
        D_8006DE54 = 1;
    } else if (D_80000300 != 1) {
        D_8006DE50 = 1;
    }
    if (D_8006DE50 == 0) {
        var_a3 = 2;
    } else {
        var_a3 = 0x1E;
    }
    osCreateScheduler(&D_8008F678, &D_80091908, 0x7F, var_a3);
    osScAddClient(&D_8008F678, &D_80091B90, &D_8008F630);
    D_80091B9C = func_8005E230(&D_8008F678);
    func_8000B8F0();
    func_8000C530(4);
    func_80011FA0();
    MusSetMasterVolume(2, D_800728B0 * D_800728B4);
    MusSetMasterVolume(1, D_800728B2 * D_800728B4);
    func_80010A50();
}
