/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s8 *func_8002FF74(u8 *arg0, s32 arg1, s8 *arg2) {
    s32 var_t1;
    s8 *var_a3;
    u32 temp_t0;
    u8 *var_a0;
    u8 temp_v1;
    u8 temp_v1_2;

    var_a0 = arg0;
    var_t1 = 0;
    if (arg1 > 0) {
        var_a3 = arg2;
        do {
            temp_v1 = *var_a0;
            temp_t0 = temp_v1 & 0xFF;
            if (temp_t0 >= 0x42U) {
                goto block_3;
            }
            if ((u32) ((temp_v1 - 0x10) & 0xFF) < 0xAU) {
                *var_a3 = temp_v1 + 0x20;
            } else if ((u32) ((temp_v1 - 0x1A) & 0xFF) < 0x1AU) {
                *var_a3 = temp_v1 + 0x27;
            } else if ((temp_t0 != 0) || (var_t1 >= (arg1 - 1))) {
                temp_v1_2 = *var_a0;
                switch (temp_v1_2) {
                case 0x38:
block_3:
                    *var_a3 = 0x2A;
                    break;
                case 0x0:
                    *var_a3 = 0;
                    break;
                case 0x34:
                    *var_a3 = 0x21;
                    break;
                case 0x35:
                    *var_a3 = 0x22;
                    break;
                case 0x36:
                    *var_a3 = 0x23;
                    break;
                case 0x37:
                    *var_a3 = 0x27;
                    break;
                case 0x39:
                    *var_a3 = 0x2B;
                    break;
                case 0x3A:
                    *var_a3 = 0x2C;
                    break;
                case 0x3B:
                    *var_a3 = 0x2D;
                    break;
                case 0x3C:
                    *var_a3 = 0x2E;
                    break;
                case 0x3D:
                    *var_a3 = 0x2F;
                    break;
                case 0x3E:
                    *var_a3 = 0x3A;
                    break;
                case 0x3F:
                    *var_a3 = 0x3D;
                    break;
                case 0x40:
                    *var_a3 = 0x3F;
                    break;
                case 0x41:
                    *var_a3 = 0x40;
                    break;
                }
            } else {
                *var_a3 = 0x20;
            }
            var_a3 += 1;
            var_t1 += 1;
            var_a0 += 1;
        } while (var_t1 < arg1);
    }
    return arg2;
}
