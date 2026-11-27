/* Partial candidate from function #137438953709 in project #32; rechecked locally. */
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
extern int D_800971F8;
extern int D_80097208;
extern int D_80081F30;
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 func_80009510();
s32 func_80009544();
s32 storeWord();
s32 func_80057D80();
extern u32 D_80000318;
extern char D_80084B40[];
extern s8 D_800FA510;
extern s8 D_800FA512;

void func_8000A324(void) {
    char *var_a1;
    char *var_a0;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a2;
    
    void *var_v1;

    temp_s0 = func_80009510();
    func_80057D80();
    storeWord(0xB1FFFFF0, 0);
    storeWord(0xB1FFFFFC, 0);
    (*(u8 *)&D_800FA510) = 1;
    (*(u8 *)&D_800FA512) = 0xFF;
    if ((u32) (*(s32 *)&D_80000318) > 0x3FFFFFU) {
        if (!((*(s32 *)&D_80000318) & 0x1FFFF) && ((u32) (*(s32 *)&D_80000318) <= 0x02000000U)) {
            temp_a3 = (*(s32 *)&D_80000318) - 1;
            D_800971F8 = (s32) (temp_a3 + 0x80000000);
            D_80097208 = (s32) (temp_a3 + 0xA0000000);
        }
    }
    var_a0 = &D_80081F30;
    do { var_a2 = 0x80000000; } while (0);
    if ((*(s32 *)&D_80081F30) >= 0) {
        do {
            var_a0 += 8;
        } while ((u32) *(s32 *)var_a0 < 0x80000000U);
    }
    temp_a3 = 0;
    var_a1 = D_80084B40;
    __repair_rows: {
        M2C_FIELD(var_a1, s32 *, 0) = var_a2;
        temp_v0 = M2C_FIELD(var_a0, s32 *, 0);
        temp_a3 += 1;
        M2C_FIELD(var_a1, s32 *, 4) = temp_v0;
        temp_v1 = M2C_FIELD(var_a0, s32 *, 4);
        var_a0 = var_a0 + 4 + 4;
        do { var_a2 = temp_v0 + 1; } while (0);
        M2C_FIELD(var_a1, s32 *, 8) = temp_v1;
        var_a1 += 0xC;
    }
if (var_a2 != 0) goto __repair_rows;
    if (temp_a3 < 0x10U) {
        { u8 *bp = D_80084B40; var_v1 = bp + temp_a3 * 0xC; }
        do {
            M2C_FIELD(var_v1, s32 *, temp_a3 * 0xC) = -1;
            M2C_FIELD(var_v1, s32 *, temp_a3 * 0xC + 8) = 0;
            temp_a3 += 1;
        } while (temp_a3 < 0x10U);
    }
    func_80009544(temp_s0, var_a1, var_a2, temp_a3);
}
