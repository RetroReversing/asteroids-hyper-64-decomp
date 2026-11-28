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

M2C_UNK requestSlotLoad(M2C_UNK);                     /* extern */
M2C_UNK func_80013168();                            /* extern */
M2C_UNK playSoundEffect(M2C_UNK);                     /* extern */
M2C_UNK stopSoundEffect(M2C_UNK);                     /* extern */
M2C_UNK func_8001D9BC();                            /* extern */
M2C_UNK func_8001D9CC(s32, M2C_UNK);                /* extern */
s32 func_800214D0(u16, u16 *);                      /* extern */
M2C_UNK drawLeaderBanner(s8 *);                        /* extern */
M2C_UNK drawWeaponLabel(s8 *);                        /* extern */
M2C_UNK func_80023D88();                            /* extern */
M2C_UNK func_80024724();                            /* extern */
M2C_UNK drawParticles();                            /* extern */
M2C_UNK func_80037708();                            /* extern */
M2C_UNK updateSoundEntities(s32);                         /* extern */
M2C_UNK func_80048A6C(s32);                         /* extern */
void *allocEntity();                              /* extern */
M2C_UNK collectParticleDrawList();                            /* extern */
M2C_UNK func_80058E20(M2C_UNK);                     /* extern */
extern M2C_UNK D_80007704;
extern s32 D_8006DF38;
extern s32 D_8006DF60;
extern s32 D_8006DFA0;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 D_80075E20;
extern s8 D_80075E24;
extern s32 D_80075F60;
extern s32 D_80075FA0;
extern s32 sSoundPage;
extern s32 D_80078DC4;
extern s32 D_80078DC8;
extern s32 D_80078DD0;
extern M2C_UNK sEnemyCounts;
extern s32 sParticleState;
extern s16 D_80078EA0;
extern s16 D_80078EA2;
extern s32 D_80078EA4;
extern s32 D_80078EA8;
extern s32 sActorUpdateTag;
extern u16 D_80078EB2;
extern s32 D_80078EBC;
extern s32 D_80078EC0;
extern s32 D_8007F8F4;
extern s32 sLevelState;
extern s32 sLevelIndex;
extern M2C_UNK D_8007F99C;
extern s8 D_8007FA30;
extern s32 D_8007FAB0;
extern s32 D_8007FAB4;
extern s32 D_8007FAB8;
extern s32 D_8007FABC;
extern s32 D_8007FAC0;
extern s32 D_8007FAC4;
extern s32 D_8007FAC8;
extern s32 D_8007FACC;
extern s8 D_8007FB10;
extern s8 D_8007FB11;
extern u8 sTwoPlayerMode;
extern s32 D_8007FC88;
extern s32 D_8007FC8C;

void func_80047430(s32 arg0) {
    s32 *__base_D_80078DC0;
    s32 *__base_D_80075F60;
    s32 *__base_D_8006DFA0;
int *__repair_home0 = &arg0;

    s8 sp10;
    s8 sp11;
    s8 sp12;
    M2C_UNK var_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s3;
    s32 var_v0;
    void *temp_v0_3;
    
    
    
    void *var_s0_3;

    if ((u16) D_80078EB2 < 2U) {
        D_80078EA2 = 0xFA;
        D_80078EA0 = 0xFA;
        D_80078EB2 += 1;
    }
    var_s3 = 0;
    temp_v0 = func_800214D0(D_80078EB2, &D_80078EB2);
    D_80078DC8 = temp_v0;
    if (temp_v0 > 0) {
loop_4:
        temp_v0_2 = sActorUpdateTag + 1;
        sActorUpdateTag = temp_v0_2;
        if (temp_v0_2 == 0) {
            sActorUpdateTag = 1;
        }
        D_80078EC0 = D_80078EBC;
        __base_D_80075F60 = &D_80075F60;
        if (((M2C_FIELD(&sEnemyCounts, u8 *, 0) + M2C_FIELD(&sEnemyCounts, u8 *, 1) + M2C_FIELD(&sEnemyCounts, u8 *, 2) + M2C_FIELD(&sEnemyCounts, u8 *, 3) + D_80075E20) == 0) && (D_80078EA8 == 0) && ((*__base_D_80075F60) == 0)) {
            D_8007FB10 = 0;
            D_8007FB11 = 0;
            D_8007FA30 = 0;
            D_80075E24 = 0;
            sLevelIndex += 1;
            if (D_80075FA0 != 0) {
                stopSoundEffect(0x28);
                playSoundEffect(0xF);
                D_80075FA0 = 0;
            }
            D_8007FC88 = 0;
            D_8007FC8C = 0;
            __base_D_80078DC0 = &sSoundPage;
            switch ((*__base_D_80078DC0)) {                   /* irregular */
            case 1:
                if ((sLevelIndex == 0xF) && (sTwoPlayerMode == 0)) {
                    temp_v0_3 = allocEntity();
                    if (temp_v0_3 != NULL) {
                        func_80013168();
                        requestSlotLoad(0xE);
                        var_v0 = 0x1C2;
                        goto block_28;
                    }
                } else if (((*__base_D_80078DC0) == 6) && (sLevelIndex == 0xF) && (sTwoPlayerMode == 0)) {
                    temp_v0_3 = allocEntity();
                    if (temp_v0_3 != NULL) {
                        func_80013168();
                        var_a0 = 0xF;
                        goto block_27;
                    }
                } else if (((*__base_D_80078DC0) == 4) && (sLevelIndex == 0xF) && (sTwoPlayerMode == 0)) {
                    temp_v0_3 = allocEntity();
                    if (temp_v0_3 != NULL) {
                        func_80013168();
                        var_a0 = 0xE;
block_27:
                        requestSlotLoad(var_a0);
                        var_v0 = 0x1A2;
block_28:
                        M2C_FIELD(temp_v0_3, s32 *, 0x80) = var_v0;
                        (*__base_D_80075F60) = 1;
                    }
                } else {
                __base_D_8006DFA0 = &D_8006DFA0;
                default:
                    if ((*__base_D_8006DFA0) != 0) {
                        func_80058E20(0);
                    }
                    if (D_8007280C == 0) {
                        temp_v0_3 = allocEntity();
                        if (temp_v0_3 != NULL) {
                            if ((*__base_D_8006DFA0) == 0) {
                                D_80078EA8 = 1;
                                goto block_40;
                            }
                        } else {
                            goto block_41;
                        }
                    } else if (M2C_FIELD(&D_8007F99C, s32 *, 0) == 0) {
                        D_80078EA8 = 1;
                    } else {
                        temp_v0_3 = allocEntity();
                        if (temp_v0_3 != NULL) {
                            D_80078EA8 = 1;
block_40:
                            M2C_FIELD(temp_v0_3, s32 *, 0x80) = 0x259;
                            M2C_FIELD(temp_v0_3, s32 *, 0x3C) = 1;
                        } else {
block_41:
                            sLevelIndex -= 1;
                        }
                    }
                    if (sTwoPlayerMode != 0) {
                        if (D_80072804 != 0) {
                            var_s0_3 = allocEntity();
                            if (var_s0_3 != NULL) {
                                M2C_FIELD(var_s0_3, s32 *, 0x80) = 0x259;
                                M2C_FIELD(var_s0_3, s8 *, 0x6E) = 1;
                                goto block_58;
                            }
                        } else if (D_8007280C != 0) {
                            if (M2C_FIELD(&D_8007F99C, s32 *, 4) != 0) {
                                temp_v0_3 = allocEntity();
                                if (temp_v0_3 != NULL) {
                                    M2C_FIELD(temp_v0_3, s32 *, 0x80) = 0x259;
                                    M2C_FIELD(temp_v0_3, s8 *, 0x6E) = 1;
                                    M2C_FIELD(temp_v0_3, s32 *, 0x3C) = 1;
                                }
                            }
                            if (M2C_FIELD(&D_8007F99C, s32 *, 8) != 0) {
                                temp_v0_3 = allocEntity();
                                if (temp_v0_3 != NULL) {
                                    M2C_FIELD(temp_v0_3, s32 *, 0x80) = 0x259;
                                    M2C_FIELD(temp_v0_3, s8 *, 0x6E) = 2;
                                    M2C_FIELD(temp_v0_3, s32 *, 0x3C) = 1;
                                }
                            }
                            if ((D_80072808 == 0) && (M2C_FIELD(&D_8007F99C, s32 *, 0xC) != 0)) {
                                var_s0_3 = allocEntity();
                                if (var_s0_3 != NULL) {
                                    M2C_FIELD(var_s0_3, s32 *, 0x80) = 0x259;
                                    M2C_FIELD(var_s0_3, s8 *, 0x6E) = 3;
block_58:
                                    M2C_FIELD(var_s0_3, s32 *, 0x3C) = 1;
                                }
                            }
                        }
                    }
                }
                break;
            }
        }
        if (sParticleState == 1) {
            D_80078EA4 += 1;
        }
        if (D_80078DD0 == 0) {
            func_80048A6C((*__repair_home0));
            if (D_8006DF60 != 0) {
                func_80048A6C((*__repair_home0));
            }
        }
        if (sParticleState == 6) {
            sParticleState = 1;
            D_8006DF38 = 1;
            if (D_80078DC4 == 0) {
                func_80013168();
            }
        } else {
            if (D_80078DD0 == 0) {
                collectParticleDrawList();
            }
            var_s3 += 1;
            if (var_s3 >= D_80078DC8) {
                goto block_71;
            }
            goto loop_4;
        }
    } else {
block_71:
        func_8001D9BC();
        func_80037708();
        updateSoundEntities((*__repair_home0));
        drawParticles();
        func_80024724();
        sp10 = M2C_FIELD(&D_80007704, s8 *, 0);
        sp11 = M2C_FIELD(&D_80007704, s8 *, 1);
        sp12 = M2C_FIELD(&D_80007704, s8 *, 2);
        drawWeaponLabel(&sp10);
        if (D_8007F8F4 != 0) {
            if (sLevelState != 0) {
                drawLeaderBanner(&sp10);
            }
        }
        if (D_8007FAB0 != 0) {
            if (D_8007FAB4 != 0) {
                func_8001D9CC(D_8007FAB4, 0x64);
            }
        }
        if (sTwoPlayerMode != 0) {
            if (D_8007FAB8 != 0) {
                if (D_8007FABC != 0) {
                    func_8001D9CC(D_8007FABC, 0x64);
                }
            }
            if (D_8007FAC0 != 0) {
                if (D_8007FAC4 != 0) {
                    func_8001D9CC(D_8007FAC4, 0x64);
                }
            }
            if ((D_8007FAC8 != 0) && (D_8007FACC != 0)) {
                func_8001D9CC(D_8007FACC, 0x64);
            }
        }
        func_80023D88();
    }
}
