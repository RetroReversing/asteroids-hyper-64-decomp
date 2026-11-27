/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
extern signed char D_800038E4;
extern signed char D_800038E5;
extern signed char D_800038E6;
void func_80022BD4();
extern s32 D_8007282C;
extern char D_800728EC[];
extern char D_800F9F58[];
extern char D_800F9F60[];
extern char D_800F9F68[];
extern char D_800F9F70[];

void func_8002E018(void) {
    s8 sp18;
    s8 sp19;
    s8 sp1A;
    s32 var_s1;
    u32 var_s0;
    u8 *var_v0;
    u8 var_a0;

    var_s0 = 0;
    sp18 = D_800038E4;
    sp19 = D_800038E5;
    sp1A = D_800038E6;
    var_s1 = 0x3C;
    do {
        var_a0 = 0;
        if (D_8007282C == 5) {
            var_v0 = var_s0 + D_800F9F58;
            goto block_9;
        }
        if (D_8007282C == 6) {
            var_v0 = var_s0 + D_800F9F60;
            goto block_9;
        }
        if (D_8007282C == 0x13) {
            var_v0 = var_s0 + D_800F9F68;
            goto block_9;
        }
        if (D_8007282C == 0x14) {
            var_v0 = var_s0 + D_800F9F70;
block_9:
            var_a0 = *var_v0;
        }
        var_s1 += 0xA;
        var_s0 += 1;
        func_80022BD4(*(s32 *)((var_a0 * 4) + D_800728EC), 0xA7, var_s1, 0x3F800000, (s32) &sp18, 0);
    } while (var_s0 < 8U);
}
