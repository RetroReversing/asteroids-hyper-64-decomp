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

s32 __osPfsSelectBank(M2C_UNK);                     /* extern */
s32 bcmp(M2C_UNK *, M2C_UNK *, M2C_UNK);            /* extern */
s32 func_8005F9E0(s32, s32, M2C_UNK, M2C_UNK *);    /* extern */
s32 func_80060CA0(s32, s32, M2C_UNK, M2C_UNK *, s32); /* extern */

s32 __osPfsCheckRamArea(void *arg0) {
    char sp18[0x1F];
    s8 sp37;
    char sp38[0x20];
    M2C_UNK sp58;
    s32 var_v0;
    s8 *var_v1;
    s32 var_v0_2;

    var_v0 = __osPfsSelectBank(0);
    if (var_v0 == 0) {
        var_v0 = func_8005F9E0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0, &sp58);
        var_v1 = &sp37;
        if (var_v0 == 0) {
            var_v0_2 = 0x1F;
            do {
                *var_v1 = var_v0_2;
                var_v0_2 -= 1;
                var_v1 -= 1;
            } while (var_v0_2 >= 0);
            var_v0 = func_80060CA0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0, sp18, 0);
            if (var_v0 == 0) {
                var_v0 = func_8005F9E0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0, sp38);
                if (var_v0 == 0) {
                    var_v0 = 0xB;
                    if (bcmp(sp18, sp38, 0x20) == 0) {
                        var_v0 = func_80060CA0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0, &sp58, 0);
                    }
                }
            }
        }
    }
}
