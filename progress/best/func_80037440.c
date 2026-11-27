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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8000E15C();
s32 sprintf();
extern char D_80005E10[];

void func_80037440(s32 arg0, s32 arg1) {
    char sp10[0x38];
    s32 sp48;
    s32 var_s0;
    u32 temp_a3;
    s32 *__base_D_80005E10;

    var_s0 = 0;

    arg1 &= 0xFF;
    __base_D_80005E10 = D_80005E10;
loop_1:
    temp_a3 = var_s0 & 0xFFFF;
    if (temp_a3 < (u32) arg1) {
        /*__repair_pointer_balance*/if ((unsigned long)__base_D_80005E10 & 0x100) {
sprintf(sp10, __base_D_80005E10, arg0, temp_a3);
} else {
sprintf(sp10, __base_D_80005E10, arg0, temp_a3);
}
        sp48 = 0;
        func_8000E15C(sp10, &sp48, 0);/*__repair_loop_weight*/__repair_rows: {do {do {
        var_s0 += 1;} while (0);} while (0);}
if (0) goto __repair_rows;
        goto loop_1;
    }
}
