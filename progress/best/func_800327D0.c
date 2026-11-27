/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
s32 func_80012DF0();
extern s32 sStateCounter;
extern s32 D_8006DF14;
extern s32 D_8006DF44;
extern s32 D_8006DF48;
extern s32 D_8006DF4C;
extern s32 D_8006DF50;
extern s32 D_8006DF54;
extern s32 D_8006DF58;
extern s32 D_8006DF5C;
extern s32 D_8007282C;
extern s32 *D_8007288C;
extern s32 D_800728A0;
extern char D_800738F8[];
extern char D_80075DB0[];
extern s32 D_80075DC4;
extern char D_80075DC8[];
extern s32 D_80075DDC;
extern char D_80075DE0[];
extern s32 D_80075DF8;
extern u16 **D_800F21B0;
extern s32 *D_800FA19C;

void func_800327D0(s32 arg0) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a3;
    s32 var_v1;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_a0_3;

    if (sStateCounter != 0) {
        temp_a1 = arg0 & 0xFF;
        var_v1 = arg0 & 0xFF;
        if (temp_a1 == 1) {
            if (D_8007282C == 0) {
                temp_a2 = D_80075DC4;
                temp_a0 = *(u16 *)*D_800F21B0;
                temp_v1 = temp_a2 + 1;
                if (temp_a0 & *(s32 *)((temp_a2 * 2) + D_80075DB0)) {
                    D_80075DC4 = temp_v1;
                    if (temp_v1 == 0xA) {
                        D_8006DF58 = temp_a1;
                        D_800728A0 = temp_a1;
                        D_8006DF5C = temp_a1;
                        D_80075DC4 = 0;
                        D_800FA19C = D_800738F8;
                        func_80012DF0(0x98, temp_a1, temp_a2, &D_80075DC4);
                        var_v1 = arg0 & 0xFF;
                    } else {
                        goto block_8;
                    }
                } else {
                    if (temp_a0 & 0xFFFF) {
                        D_80075DC4 = 0;
                    }
block_8:
                    var_v1 = arg0 & 0xFF;
                }
            }
        }
        if ((var_v1 == 2) && (D_8007282C == 0)) {
            temp_a1_2 = D_80075DDC;
            temp_a0_2 = *(u16 *)*D_800F21B0;
            temp_v1_2 = temp_a1_2 + 1;
            if (temp_a0_2 & *(s32 *)((temp_a1_2 * 2) + D_80075DC8)) {
                D_80075DDC = temp_v1_2;
                if (temp_v1_2 == 0xA) {
                    D_8006DF44 = 1;
                    D_8006DF48 = 1;
                    D_8006DF4C = 1;
                    D_8006DF50 = 1;
                    D_80075DDC = 0;
                    D_8006DF54 = 1;
                    func_80012DF0(0x98, temp_a1_2, (s32) &D_80075DDC);
                    var_a3 = arg0 & 0xFF;
                } else {
                    goto block_17;
                }
            } else {
                if (temp_a0_2 & 0xFFFF) {
                    D_80075DDC = 0;
                }
                goto block_17;
            }
        } else {
block_17:
            var_a3 = arg0 & 0xFF;
        }
        if ((var_a3 == 1) && (D_8006DF14 == 3)) {
            temp_a1_3 = D_80075DF8;
            temp_a0_3 = *(u16 *)*D_800F21B0;
            temp_v1_3 = temp_a1_3 + 1;
            if (temp_a0_3 & *(s32 *)((temp_a1_3 * 2) + D_80075DE0)) {
                D_80075DF8 = temp_v1_3;
                if (temp_v1_3 == 0xB) {
                    D_80075DF8 = 0;
                    D_8007288C = (s32 *) var_a3;
                    func_80012DF0(0x98, temp_a1_3, (s32) &D_80075DF8, (s32 *) var_a3);
                }
            } else if (temp_a0_3 & 0xFFFF) {
                D_80075DF8 = 0;
            }
        }
    }
}
