/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern signed char D_800038E4;
extern signed char D_800038E5;
extern signed char D_800038E6;
s32 func_8000C864();
s32 func_800227C4();
s32 func_80023340(s32, s32, s32, f32, int, s32);
s32 func_8002FF74();
s32 func_80058E80();
s32 func_800610E0();
s32 osPfsFreeBlocks();
s32 sprintf();
extern char D_80003910[];
extern char D_80003920[];
extern char D_8000392C[];
extern char D_8000395C[];
extern char D_80003974[];
extern char D_8000397C[];
extern char D_800039FC[];
extern char D_80003A00[];
extern char D_80003A54[];
extern char D_80003AE0[];
extern char D_80003AF4[];
extern char D_80003B08[];
extern char D_80003B24[];
extern char D_80003B40[];
extern char D_80003B7C[];
extern char D_80004050[];
extern char D_800042D0[];
extern char D_800042E8[];
extern char D_800042FC[];
extern char D_80004304[];
extern char D_8000430C[];
extern char D_80004318[];
extern char D_8000431C[];
extern char D_80004324[];
extern char D_80004334[];
extern char D_80004348[];
extern char D_8000435C[];
extern f32 D_80004370;
extern f32 D_80004374;
extern f32 D_80004378;
extern f32 D_8000437C;
extern f32 D_80004380;
extern f32 D_80004384;
extern f32 D_80004388;
extern f32 D_8000438C;
extern s32 D_80072820;
extern s32 D_80072984;
extern s32 D_80072988;
extern s32 D_8007298C;
extern s32 D_80072990;
extern s32 D_80072994;
extern s32 D_80072998;
extern s32 D_8007299C;
extern s32 D_800729A0;
extern s8 *D_800729A4;
extern s8 *D_800729A8;
extern s32 D_800729D4;
extern char D_800F0F20[];
extern u32 D_800F9CB8;

void func_8002F4C8(void) {
  s32 sentinel_const0 = 1;
    s8 sp20[3];
    s32 sp28;
    s32 sp48;
    long sp68;
    s32 *var_a0;
    s32 *var_a0_2;
    unsigned int var_a1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs0_5;
    f32 temp_fs0_6;
    f32 var_a3;
    f32 var_a3_2;
    f32 var_fs0;
    s32 var_a2;
    s32 var_a2_2;
    
    s32 var_s2;
    
    s32 var_s6;
    union { s8 * pointer; s32 value; } __repair_phase_storage;
    s8 *var_s0;
    char *var_s0_2;
    char *var_s3;
    void *var_s4;
    void *var_s5;

    var_s6 = 0x28;
    sp20[0] = D_800038E4;
    sp20[1] = D_800038E5;
    sp20[2] = D_800038E6;
    func_80058E80(&sp48, 0);
    func_80058E80(&sp68, 0, 0x20);
    D_80072820 = 0;
    if (D_8007299C != 0) {
        temp_fs0 = D_80004370;
        func_80023340(D_80003A54, 0x37, 0x12, temp_fs0, sp20, (s8 *)1);
        func_800227C4(D_80003910, 0x37, 0x50, temp_fs0, sp20, NULL, (s8 *)1);
        var_a0 = D_80003920;
        var_a1 = 0x37;
        var_a3 = temp_fs0;
        var_a2 = 0xC8;
        goto block_52;
    }
    if (D_800729A0 != 0) {
        temp_fs0_2 = D_80004374;
        func_80023340(D_80003A54, 0x37, 0x12, temp_fs0_2, sp20, (s8 *)1);
        func_800227C4(D_8000392C, 0x37, 0x50, temp_fs0_2, sp20, NULL, (s8 *)1);
        var_a0 = D_80003920;
        var_a1 = 0x37;
        var_a3 = temp_fs0_2;
        var_a2 = 0xC8;
        goto block_52;
    }
    var_s0 = (s8 *)1;
    if (D_80072994 == sentinel_const0) {
        temp_fs0_3 = D_80004378;
        func_80023340(D_80003A54, 0x37, 0x12, temp_fs0_3, sp20, (s8 *)1);
        func_800227C4(D_800042D0, 0x37, 0x50, temp_fs0_3, sp20, NULL, (s8 *)1);
        if (D_800729A4 == NULL) {
            func_800227C4(D_80003974, 0x37, 0xBE, temp_fs0_3, sp20, (s8 *)1, (s8 *)1);
            var_a0_2 = D_80003920;
            var_a3_2 = temp_fs0_3;
            var_a2_2 = 0xC8;
        } else {
            func_800227C4(D_80003974, 0x37, 0xBE, temp_fs0_3, sp20, NULL, (s8 *)1);
            var_a0_2 = D_80003920;
            var_a3_2 = temp_fs0_3;
            var_a2_2 = 0xC8;
        }
        goto block_21;
    }
    if (D_80072998 == sentinel_const0) {
        var_fs0 = D_8000437C;
        func_80023340(D_80003A54, 0x37, 0x12, var_fs0, sp20, (s8 *)1);
        func_800227C4(D_80003AE0, 0x2D, 0x55, var_fs0, sp20, NULL, (s8 *)1);
        func_800227C4(D_80003AF4, 0x2D, 0x5F, var_fs0, sp20, NULL, (s8 *)1);
        func_800227C4(D_80003B08, 0x2D, 0x69, var_fs0, sp20, NULL, (s8 *)1);
        func_800227C4(D_80003B24, 0x2D, 0x73, var_fs0, sp20, NULL, (s8 *)1);
        if (D_800729A4 == NULL) {
            func_800227C4(D_80003B40, 0x37, 0xBE, var_fs0, sp20, (s8 *)1, (s8 *)1);
            func_800227C4(D_80003974, 0x37, 0xC8, var_fs0, sp20, NULL, (s8 *)1);
            var_a0_2 = D_8000397C;
            var_a3_2 = var_fs0;
            var_a2_2 = 0xD2;
        } else if (D_800729A4 == (s8 *)1) {
            func_800227C4(D_80003B40, 0x37, 0xBE, var_fs0, sp20, NULL, (s8 *)1);
            func_800227C4(D_80003974, 0x37, 0xC8, var_fs0, sp20, (s8 *)1, (s8 *)1);
            var_a0_2 = D_8000397C;
            var_a3_2 = var_fs0;
            var_a2_2 = 0xD2;
        } else {
            func_800227C4(D_80003B40, 0x37, 0xBE, var_fs0, sp20, NULL, (s8 *)1);
            goto block_19;
        }
        goto block_21;
    }
    __repair_phase_storage.pointer = D_800729A8;
    if (__repair_phase_storage.pointer == (s8 *)1) {
        var_fs0 = D_80004380;
        func_80023340(D_80003B7C, 0x37, 0x12, var_fs0, sp20, __repair_phase_storage.pointer);
        func_800227C4(D_800042E8, 0x2D, 0x55, var_fs0, sp20, NULL, __repair_phase_storage.pointer);
        func_800227C4(D_8000395C, 0x2D, 0x5F, var_fs0, sp20, NULL, __repair_phase_storage.pointer);
        var_s0 = D_800729A4;
        if (var_s0 == NULL) {
            func_800227C4(D_80003974, 0x37, 0xC8, var_fs0, sp20, __repair_phase_storage.pointer, __repair_phase_storage.pointer);
            func_800227C4(D_8000397C, 0x37, 0xD2, var_fs0, sp20, NULL, __repair_phase_storage.pointer);
        } else if (var_s0 == __repair_phase_storage.pointer) {
block_19:
            func_800227C4(D_80003974, 0x37, 0xC8, var_fs0, sp20, NULL, var_s0);
            var_a0_2 = D_8000397C;
            var_a3_2 = var_fs0;
            var_s2 = 0xD2;
block_21:
            func_800227C4(var_a0_2, 0x37, var_s2, var_a3_2, var_s0);
        }
    } else {
        temp_fs0_4 = D_80004384;
        func_80023340(D_80003A54, 0x1E, 0x10, temp_fs0_4, sp20, NULL);
        func_80023340(D_800042FC, 0xF5, 0xF, temp_fs0_4, sp20, NULL);
        func_80023340(D_80004304, 0xF5, 0x19, temp_fs0_4, sp20, NULL);
        func_80023340(D_8000430C, 0x37, 0x1B, temp_fs0_4, sp20, NULL);
        func_80023340(D_80004318, 0xC3, 0x1B, temp_fs0_4, sp20, NULL);
    }
    if (D_80072988 == 0) {
        if (D_80072994 == 0) {
            if ((D_80072998 == 0) && (D_800729A8 == NULL)) {
                func_8000C864(0);
                var_s2 = 0;
                var_s0_2 = &D_800F9CB8;
                do {
                    func_800610E0(D_800F0F20, var_s2, var_s0_2);
                    var_s2 += 1;
                    var_s0_2 += 0x20;
                } while (var_s2 < 0x10);
                osPfsFreeBlocks(D_800F0F20, &D_800729D4);
                D_80072988 = 1;
            }
            goto block_30;
        }
    } else {
block_30:
        if ((D_80072994 == 0) && (D_80072998 == 0) && (D_800729A8 == NULL)) {
            if (D_8007298C == 0) {
                var_s2 = 0;
                temp_fs0_5 = D_80004388;
                var_s3 = &D_800F9CB8;
                var_s5 = D_800F9CB8 + 0xA;
                var_s4 = D_800F9CB8 + 0xE;
                do {
                    if (var_s2 == D_80072984) {
                        if (*(u32 *)var_s3 != 0) {
                            func_8002FF74(var_s4, 0x10, &sp48);
                            func_8002FF74(var_s5, 4, &sp68);
                            func_800227C4(&sp48, 0x19, var_s6, temp_fs0_5, sp20, (s8 *)1, NULL);
                            func_800227C4(&sp68, 0xC3, var_s6, temp_fs0_5, sp20, (s8 *)1, NULL);
                            sprintf(&sp28, D_80004050, (u32) *(u32 *)var_s3 >> 8);
                        } else {
                            func_800227C4(D_8000431C, 0x19, var_s6, temp_fs0_5, sp20, (s8 *)1, NULL);
                            sprintf(&sp28, D_80004050, 0U);
                        }
                    } else {
                        if (*(u32 *)var_s3 != 0) {
                            func_8002FF74(var_s4, 0x10, &sp48);
                            func_8002FF74(var_s5, 4, &sp68);
                            func_800227C4(&sp48, 0x19, var_s6, temp_fs0_5, sp20, NULL, NULL);
                            func_800227C4(&sp68, 0xC3, var_s6, temp_fs0_5, sp20, NULL, NULL);
                            sprintf(&sp28, D_80004050, (u32) *(u32 *)var_s3 >> 8);
                        } else {
                            func_800227C4(D_8000431C, 0x19, var_s6, temp_fs0_5, sp20, NULL, NULL);
                            sprintf(&sp28, D_80004050, 0);
                        }
                    }
                    func_800227C4(&sp28, 0xF5, var_s6, temp_fs0_5, NULL);
                    var_s6 += 0xA;
                    var_s3 += 0x20;
                    var_s5 += 0x20;
                    var_s2 += 1;
                    var_s4 += 0x20;
                } while (var_s2 < 0x10);
            }
            __repair_phase_storage.value = D_800729D4;
            if (__repair_phase_storage.value < 0) {
                __repair_phase_storage.value += 0xFF;
            }
            sprintf(&sp28, D_80004324, (u32) (__repair_phase_storage.value >> 8));
            temp_fs0_6 = D_8000438C;
            func_80023340(&sp28, 0x2D, 0xC8, temp_fs0_6, sp20, (s8 *)1);
            if (D_8007298C != 0) {
                func_800227C4(D_80004334, 0x2D, 0x6E, temp_fs0_6, sp20, NULL, (s8 *)1);
                if (D_80072990 == 0) {
                    func_800227C4(D_800039FC, 0x77, 0x78, temp_fs0_6, sp20, NULL, NULL);
                    var_a0 = D_80003A00;
                    var_a1 = 0x9F;
                    var_a2 = 0x78;
                    var_a3 = temp_fs0_6;
                } else {
                    func_800227C4(D_800039FC, 0x77, 0x78, temp_fs0_6, sp20, (s8 *)1, NULL);
                    var_a0 = D_80003A00;
                    var_a1 = 0x9F;
                    var_a3 = temp_fs0_6;
                    var_a2 = 0x78;
                }
            } else {
                func_800227C4(D_80004348, 0x23, 0xD2, temp_fs0_6, sp20, NULL, (s8 *)1);
                var_a0 = D_8000435C;
                var_a1 = 0xB9;
                var_a3 = temp_fs0_6;
                var_a2 = 0xDC;
            }
block_52:
            func_800227C4(var_a0, var_a1, var_a2, var_a3);
        }
    }
}
