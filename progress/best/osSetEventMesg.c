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

s32 func_80064C40();
s32 func_80064CB0();
s32 osSendMesg();
extern s32 D_800834BC;
extern s32 D_800834D0;
extern char D_800FD7F0[];

s32 osSetEventMesg(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s3;
    void *temp_v1;

    temp_s3 = func_80064C40();
    temp_v1 = (arg0 * 8) + D_800FD7F0;
    M2C_FIELD(temp_v1, s32 *, 0) = arg1;
    M2C_FIELD(temp_v1, s32 *, 4) = arg2;
    if (arg0 == 0xE) {
        if ((D_800834BC != 0) && (D_800834D0 == 0)) {
            osSendMesg(arg1, arg2, 0);
        }
        D_800834D0 = 1;
        return D_800834D0;
    }
    func_80064CB0(temp_s3);
}
