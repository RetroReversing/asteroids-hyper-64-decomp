/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u16 ** readControllerPorts(void); /* matched callee */
u16 ** refreshPfsPortState(s32); /* matched callee */
void func_8000DAF4(void); /* matched callee */
void func_8000DB60(void); /* matched callee */
void func_8000F114(void); /* matched callee */
void initAllRumblePaks(void); /* matched callee */
void func_800119A0(void); /* matched callee */
void func_800119E8(void); /* matched callee */
void func_80011A30(void); /* matched callee */
void func_80011A78(void); /* matched callee */
void setAllSoundsMutedAlt(s32); /* matched callee */
void func_80017238(void); /* matched callee */
s32 func_80021680(void); /* matched callee */
s32 func_800216C0(void); /* matched callee */
s32 getDifficultyLevel(void); /* matched callee */
s32 func_8002E7FC(void); /* matched callee */
void func_8002ED44(void); /* matched callee */
void func_8002ED98(void); /* matched callee */
void * memSet(void *, s32, u32); /* matched callee */
s32 initPakDevices(M2C_UNK);                         /* extern */
M2C_UNK updateLevelTransition();                            /* extern */
M2C_UNK loadRequestedSlot();                            /* extern */
M2C_UNK func_800219F8(s32);                         /* extern */
M2C_UNK updateCheatCodeInput(u8);                          /* extern */
M2C_UNK guPosition(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, f32, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK loadDefaultName(u16 **);                    /* extern */
extern M2C_UNK D_800004D0;
extern M2C_UNK D_800004DC;
extern M2C_UNK D_800004E8;
extern M2C_UNK D_800004EC;
extern f32 D_8000050C;
extern f32 D_80000510;
extern f32 D_80000514;
extern s32 D_8006DE54;
extern s32 D_8006DE60;
extern s32 D_8006DEE0;
extern s32 D_8006DEE4;
extern s32 D_8006DEE8;
extern s32 D_8006DEEC;
extern u32 D_8006DEF0;
extern s32 D_8006DEF4;
extern s32 D_8006DEF8;
extern u32 D_8006DEFC;
extern s32 D_8006DF00;
extern s32 D_8006DF04;
extern s32 D_8006DF08;
extern s32 D_8006DF0C;
extern s32 gDisplayListPtr;
extern s32 D_8006DF14;
extern s32 D_8006DF18;
extern s32 D_8006DF1C;
extern s32 D_8006DF20;
extern s32 D_8006DF28;
extern s32 D_8006DF2C;
extern s32 D_8006DF34;
extern s32 D_8006DF38;
extern s32 D_8006DF3C;
extern s32 D_8006DF40;
extern s32 D_8006DF48;
extern s32 D_8006DF4C;
extern s32 D_8006DF50;
extern s32 D_8006DF5C;
extern s32 D_8006DF60;
extern s32 D_8006DF78;
extern u8 D_8006DF7C;
extern s32 D_8006DFA0;
extern s32 D_80072800;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 D_8007281C;
extern s32 D_80072820;
extern s32 D_800728A0;
extern s32 D_800728A4;
extern s32 D_800728A8;
extern s32 D_800728B8;
extern s32 D_80072980;
extern s32 D_80072994;
extern s32 D_80072998;
extern s32 D_800729A4;
extern s32 D_800729A8;
extern s32 D_80075D5C;
extern s32 D_80075D68;
extern s32 D_80075D70;
extern s32 D_80078DC4;
extern s32 D_8007F8F4;
extern s32 D_8007F99C;
extern u8 D_800F0F0C;
extern u16 **D_800F2120;
extern M2C_UNK D_800F2128;
extern u16 **D_800F2168;
extern M2C_UNK D_800F2170;
extern u16 **D_800F21B0;
extern u32 sStateCounter;

s32 func_8000CBA0(s32 arg0) {
    M2C_UNK sp20;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s8 sp50;
    s8 sp51;
    s8 sp52;
    s32 *sp58;
    s32 sp5C;
    s32 sp60;
    s32 sp64;
    s32 sp68;
    s32 sp6C;
    s32 sp70;
    s32 sp74;
    f32 temp_fs1;
    s32 **var_t0;
    s32 *temp_a1;
    s32 *var_a1;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_a2;
    s32 var_s2;
    s32 var_t1;
    s32 var_v1;
    s32 var_v1_2;
    s8 temp_a0;
    s8 temp_a0_2;
    u16 **temp_v0;
    u16 **var_a0;
    u32 var_a3;
    u32 var_v1_3;

    var_s2 = 0;
    memSet(&sp20, 0, 0xCU);
    sp30 = M2C_FIELD(&D_800004D0, s32 *, 0);
    sp34 = M2C_FIELD(&D_800004D0, s32 *, 4);
    sp38 = M2C_FIELD(&D_800004D0, s32 *, 8);
    sp40 = M2C_FIELD(&D_800004DC, s32 *, 0);
    sp44 = M2C_FIELD(&D_800004DC, s32 *, 4);
    sp48 = M2C_FIELD(&D_800004DC, s32 *, 8);
    sp50 = M2C_FIELD(&D_800004E8, s8 *, 0);
    sp51 = M2C_FIELD(&D_800004E8, s8 *, 1);
    sp52 = M2C_FIELD(&D_800004E8, s8 *, 2);
    D_8006DE60 = 0;
    D_8006DF18 = D_8006DF14;
    if (D_800F0F0C == 0) {
        D_8006DEEC = 1;
    } else if (sStateCounter == 1) {
        D_8006DEF0 = sStateCounter;
    }
    if (D_8006DF40 != 0) {
        func_800219F8(1);
        D_8006DF40 = 0;
        func_800119A0();
        func_800119E8();
        func_80011A30();
        func_80011A78();
        temp_fs1 = D_80000510;
        guPosition(&D_800F2128, 0, 0, 0, D_8000050C, 0, 0, temp_fs1);
        guPosition(&D_800F2170, 0, 0, 0, D_80000514, 0, 0, temp_fs1);
        temp_v0 = refreshPfsPortState(0);
        D_800F21B0 = temp_v0;
        if (**temp_v0 & 0x1000) {
            D_8006DEE8 = 1;
            if (D_8006DE54 == 0) {
                if (D_8006DEEC == 0) {
                    temp_v0_2 = initPakDevices(1);
                    if (temp_v0_2 == 0) {
                        D_80072980 = 1;
                        D_800729A8 = 1;
                        goto block_25;
                    }
                    if (temp_v0_2 == 1) {
                        D_80072980 = temp_v0_2;
                        D_80072994 = temp_v0_2;
                        goto block_25;
                    }
                    if (temp_v0_2 == 2) {
                        D_80072980 = 1;
                        D_80072998 = 1;
                        goto block_25;
                    }
                    if (temp_v0_2 == 3) {
                        D_80072980 = 1;
                    }
                }
            }
        } else {
            D_8006DEE8 = 0;
            if (D_8006DE54 == 0) {
                if (D_8006DEEC == 0) {
                    temp_v0_3 = initPakDevices(1);
                    if (temp_v0_3 == 0) {
                        D_80072980 = 1;
                        D_800729A8 = 1;
                        goto block_25;
                    }
                    if (temp_v0_3 == 1) {
                        D_80072980 = 1;
                        D_80072994 = 1;
                        goto block_25;
                    }
                    if (temp_v0_3 == 2) {
                        D_80072980 = 1;
                        D_80072998 = 1;
block_25:
                        D_800729A4 = 0;
                    }
                }
            }
        }
    }
    gDisplayListPtr = arg0;
    if (D_8006DF14 == 2) {
        if (D_80075D70 != 0) {
            D_800F2168 = readControllerPorts();
        } else {
            D_800F2120 = readControllerPorts();
            D_800F21B0 = refreshPfsPortState(0xFF3F);
        }
    } else {
        D_8006DF7C = 0;
        D_800F2120 = readControllerPorts();
        D_800F21B0 = refreshPfsPortState(0xFF3F);
        if (sStateCounter != 0) {
            if (*M2C_FIELD(D_800F2120, u16 **, 0) & 0x20) {
                D_8006DEE0 = 1;
                if (D_80072800 == 0) {
                    D_8006DF78 = 1;
                    D_8006DF7C = 1;
                }
            } else {
                D_8006DF78 = 0;
            }
            if (*M2C_FIELD(D_800F2120, u16 **, 0) & 0x10) {
                D_8006DEE4 = 1;
                if (D_80072800 == 0) {
                    D_8006DF78 = 1;
                    D_8006DF7C = 2;
                }
            } else if (D_8006DF7C != 1) {
                D_8006DF78 = 0;
            }
        }
        sp58 = M2C_FIELD(&D_800004EC, s32 **, 0);
        sp5C = M2C_FIELD(&D_800004EC, s32 *, 4);
        sp60 = M2C_FIELD(&D_800004EC, s32 *, 8);
        sp64 = M2C_FIELD(&D_800004EC, s32 *, 0xC);
        sp68 = M2C_FIELD(&D_800004EC, s32 *, 0x10);
        sp6C = M2C_FIELD(&D_800004EC, s32 *, 0x14);
        sp70 = M2C_FIELD(&D_800004EC, s32 *, 0x18);
        sp74 = M2C_FIELD(&D_800004EC, s32 *, 0x1C);
        var_a3 = 0;
        if (sStateCounter != 0) {
            var_a2 = 0;
            var_t1 = 4;
            var_t0 = &sp58;
            __repair_rows: {
                temp_a0 = M2C_FIELD(*(s32 *)(var_a2 + D_800F21B0), s8 *, 2);
                if (temp_a0 >= 0x33) {
                    var_v1 = temp_a0 - 0x32;
                } else {
                    var_v1 = 0;
                    if (temp_a0 < -0x32) {
                        var_v1 = temp_a0 + 0x32;
                    }
                }
                **var_t0 = var_v1;
                temp_a0_2 = M2C_FIELD(*(s32 *)(var_a2 + D_800F21B0), s8 *, 3);
                temp_a1 = *(&sp58 + var_t1);
                if (temp_a0_2 >= 0x33) {
                    var_v1_2 = temp_a0_2 - 0x32;
                } else {
                    var_v1_2 = 0;
                    if (temp_a0_2 < -0x32) {
                        var_v1_2 = temp_a0_2 + 0x32;
                    }
                }
                var_a2 += 4;
                var_t1 += 8;
                *temp_a1 = var_v1_2;
                var_a3 += 1;
                var_t0 += 8;
            }
if (var_a3 < (u32) sStateCounter) goto __repair_rows;
        }
    }
    if ((D_8006DF28 == 0) && (D_8006DF14 == 2) && (D_80075D70 == 0)) {
        var_v1_3 = 0;
        if (sStateCounter != 0) {
            var_a1 = &D_8007F99C;
            var_a0 = D_800F21B0;
loop_58:
            if ((var_v1_3 == 0) || (((s32) sStateCounter >= 2) && (D_80072800 != 0))) {
                if (((var_v1_3 != 2) || (D_80072804 == 0)) && ((var_v1_3 != 3) || (D_80072808 == 0))) {
                    if (*var_a1 != 0) {
                        if (!(**var_a0 & 0x1000)) {
                            goto block_69;
                        }
                        var_s2 = 1;
                        D_8006DEFC = var_v1_3;
                    } else {
                        goto block_69;
                    }
                }
            } else {
block_69:
                var_a0 += 4;
                var_v1_3 += 1;
                var_a1 += 4;
                if (var_v1_3 >= (u32) sStateCounter) {

                } else {
                    goto loop_58;
                }
            }
        }
        if (!(*M2C_FIELD(D_800F2120, u16 **, 0) & 0x20) && (0 == 0)) {
            if (var_s2 != 0) {
                if ((D_8006DF3C == 0) && ((D_8007F8F4 == 0) || (D_8006DF60 != 0))) {
                    D_8006DF34 = 1;
                    D_8006DF14 = 3;
                    D_80075D5C = 0;
                    D_80075D68 = 1;
                    setAllSoundsMutedAlt(1);
                    initAllRumblePaks();
                } else {
                    goto block_79;
                }
            } else {
block_79:
                if (*M2C_FIELD(D_800F21B0, u16 **, 0) != 0) {
                    D_8006DF34 = 0;
                }
                if (((s32) sStateCounter >= 2) && (D_80072800 == 1)) {
                    if (*M2C_FIELD(D_800F21B0, u16 **, 4) != 0) {
                        D_8006DF34 = 0;
                    }
                }
                if (((s32) sStateCounter >= 3) && (D_80072800 == 1)) {
                    if (*M2C_FIELD(D_800F21B0, u16 **, 8) != 0) {
                        D_8006DF34 = 0;
                    }
                }
                if (((s32) sStateCounter >= 4) && (D_80072800 == 1)) {
                    if (*M2C_FIELD(D_800F21B0, u16 **, 0xC) != 0) {
                        D_8006DF34 = 0;
                    }
                }
            }
        }
    }
    updateCheatCodeInput(D_8006DF7C);
    if (((D_8006DF00 != 0) && (D_8006DF04 != 0) && (D_8006DF08 != 0)) || (D_8006DFA0 != 0)) {
        D_8006DF1C = D_8006DF14;
        loadRequestedSlot();
        if (D_8006DF14 == 2) {
            updateLevelTransition();
            if (D_8006DF14 != D_8006DF1C) {
                D_8006DF20 = 1;
                initAllRumblePaks();
            }
            M2C_FIELD(M2C_FIELD(D_800F2120, u16 **, 0), s8 *, 2) = 0;
            if ((s32) sStateCounter >= 2) {
                M2C_FIELD(M2C_FIELD(D_800F2120, M2C_UNK **, 4), s8 *, 2) = 0;
            }
            if ((s32) sStateCounter >= 3) {
                M2C_FIELD(M2C_FIELD(D_800F2120, M2C_UNK **, 8), s8 *, 2) = 0;
            }
            if ((s32) sStateCounter >= 4) {
                M2C_FIELD(M2C_FIELD(D_800F2120, M2C_UNK **, 0xC), s8 *, 2) = 0;
            }
        } else if (D_8006DF14 == 1) {
            func_8000DAF4();
            if (D_8006DF14 != D_8006DF1C) {
                D_8006DF20 = 1;
                goto block_116;
            }
        } else if (D_8006DF14 == 3) {
            updateLevelTransition();
            func_8000DB60();
            if (D_8006DF14 == 1) {
                D_8006DF20 = D_8006DF14;
            }
            if (D_8006DF14 != D_8006DF1C) {
block_116:
                initAllRumblePaks();
            }
        }
        if (D_8006DF38 != 0) {
            if (D_8006DF14 != 3) {
                initAllRumblePaks();
                func_80017238();
                if ((D_8006DF2C != 0) || (D_80078DC4 == 0) || (D_80072800 == 1) || (D_80072804 == 1) || (D_80072808 == 1) || (D_8007280C == 1)) {
                    if (getDifficultyLevel() == 0) {
                        if (D_8006DF2C != 0) {
                            D_8006DF48 = 1;
                            goto block_135;
                        }
                    } else if (getDifficultyLevel() == 1) {
                        if (D_8006DF2C != 0) {
                            D_8006DF4C = 1;
                            goto block_135;
                        }
                    } else if (getDifficultyLevel() == 2) {
                        if (D_8006DF2C != 0) {
                            D_8006DF50 = 1;
block_135:
                            goto block_136;
                        }
                    } else {
block_136:
                        if (D_8006DF2C != 0) {
                            D_800728A0 = 1;
                            D_8006DF5C = 1;
                        }
                    }
                    if (D_8006DF38 != 0) {
                        if (D_80072800 == 0) {
                            if (D_8006DF2C == 0) {
                                D_800728B8 = 1;
                            }
                        }
                    }
                    D_8006DF14 = 1;
                    D_8007281C = 0;
                    D_80072820 = 0;
                    D_8006DF28 = 1;
                    func_800219F8(1);
                    D_8006DF34 = 0;
                    func_8000F114();
                    if (D_80072800 == 0) {
                        if ((D_8006DF38 == 0) || (D_8006DF2C == 1)) {
                            func_8002ED44();
                        } else {
                            D_8006DF2C = 0;
                            D_8006DF38 = 0;
                            func_8002E7FC();
                        }
                    } else {
                        func_8002ED98();
                        D_8006DF2C = 0;
                        D_8006DF38 = 0;
                    }
                    if (D_800728A4 != 0) {
                        D_800728A4 = 0;
                        D_800728A8 = 1;
                    }
                } else {
                    D_8006DF34 = 1;
                    D_80075D5C = 2;
                    D_8006DF14 = 3;
                    D_80075D68 = 1;
                }
            }
        }
    } else if ((D_80072980 != 0) || (D_8006DEF4 == 1) || (D_8006DEF8 == 1)) {
        func_8000DAF4();
    } else {
        if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0xD000) {
            D_8006DF20 = 1;
            D_8006DF0C = 0x190;
        }
        if (D_8006DF00 != 0) {
            if (D_8006DF04 == 0) {
                func_80021680();
                temp_v0_4 = D_8006DF0C + 1;
                D_8006DF0C = temp_v0_4;
                if (temp_v0_4 >= 0xC8) {
                    D_8006DF0C = 0;
                    D_8006DF04 = 1;
                }
            } else if (D_8006DF08 == 0) {
                D_8006DF20 = 0;
                D_8006DF0C = 0;
                if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x1000) {
                    D_8006DF20 = 1;
                    D_8006DF0C = 0x190;
                }
                func_800216C0();
                func_8000DAF4();
                if (D_8006DF0C >= 0xC8) {
                    D_8006DF0C = 0;
                    D_8006DF08 = 1;
                    D_80072820 = 0;
                }
            }
        } else {
            loadDefaultName(D_800F21B0);
            temp_v0_5 = D_8006DF0C + 1;
            D_8006DF0C = temp_v0_5;
            if (temp_v0_5 >= 0xC8) {
                D_8006DF0C = 0;
                D_8006DF00 = 1;
            }
        }
    }
    return gDisplayListPtr;
}
