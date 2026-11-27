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

s32 func_80031390();
u16 func_80031E90();
s32 func_800321D4();
extern u16 D_80075FAA;
extern u16 D_80075FAC;
extern char D_8007648C[];
extern char D_8007693C[];
extern char D_8007774C[];
extern char D_8007855C[];
extern char D_80078578[];

s32 func_8003A9D0(s32 arg0, s32 arg1) {
    u16 *__base_D_80075FAC;
    char *__base_D_8007774C;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    u32 temp_v1;
    void *temp_s0;
    void *temp_s1;
    char *__base_D_8007693C;

    __base_D_8007693C = D_8007693C;

    func_80031390(arg1, D_8007648C, D_80078578, 0);
    var_s3 = 0;
    __base_D_8007774C = D_8007774C;
    __base_D_80075FAC = &D_80075FAC;
    (*__base_D_80075FAC) = func_80031E90(arg1, D_8007648C, __base_D_8007774C, D_80078578, D_8007855C);
    for (;;) {
        temp_v1 = var_s3 & 0xFFFF;
        var_v0 = 0;
        if (temp_v1 < (u16) D_80075FAA) {
            var_s2 = 0;
            if ((*__base_D_80075FAC) != 0) {
                temp_s0 = (temp_v1 * 0xC) + __base_D_8007693C;
                for (;;) {
                    temp_s1 = ((var_s2 & 0xFFFF) * 0xC) + __base_D_8007774C;
                    var_v0 = 1;
                    if (func_800321D4(temp_s0, temp_s1) == 0) {
                        var_v0 = 1;
                        if (func_800321D4(temp_s1) == 0) {
                            var_s2 += 1;
                            if ((u32) (var_s2 & 0xFFFF) >= (u16) (*(&D_80075FAC))) {
                                goto block_7;
                            }
                            continue;
                        }
                    }
                    break;
                }
            } else {
block_7:
                var_s3 += 1;
                continue;
            }
        }
        break;
    }
    return var_v0;
}
