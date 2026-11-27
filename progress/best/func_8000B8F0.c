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

extern short D_800B8CE8;
extern short D_800DFE58;
extern int D_800B8D08;
extern int D_800DFE78;
s32 func_8000B750();
s32 func_80011E10();
s32 func_80011E68();
s32 func_8003DD60();
s32 osCreateMesgQueue();
s32 osPiStartDma();
s32 osRecvMesg();
s32 osViSetSpecialFeatures();
extern s32 *D_8006DE9C;
extern char D_80091BA0[];
extern s32 D_800DFE8C;
extern s32 D_800DFE94;
extern char D_801000E0[];
extern char D_B00846C0[];
extern char D_B00847C0[];

void func_8000B8F0(void) {
    u8 sp20[0x18];
    u8 sp38[0x18];
    s32 sp50;
    s32 temp_s0;

    osCreateMesgQueue(sp20, &sp50, 1);
    temp_s0 = D_B00847C0 - D_B00846C0;
    D_8006DE9C = D_801000E0;
    osPiStartDma(sp38, 0, 0, D_B00846C0, D_801000E0, temp_s0, sp20);
    osRecvMesg(sp20, 0, 1);
    func_80011E10((((u32) (temp_s0 + 3) >> 2) * 4) + D_801000E0);
    func_80011E68();
    func_8003DD60();
    func_80011E68();
    func_8000B750(0);
    D_800B8CE8 = 2;
    D_800DFE58 = 2;
    D_800B8D08 = (s32) D_800DFE8C;
    D_800DFE78 = (s32) D_800DFE94;
    osViSetSpecialFeatures(0x56, D_800DFE8C, D_800DFE94, 2);
}
