/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 getDifficultyLevel();
void *findHitInKindRange();
s32 spawnSpark();
s16 angleSin();
s16 angleCos();
s32 vectorToAngle();
s32 applyVelocity();
void *allocEntity();
s32 releaseEntity();
s32 wrapActorAngles();
s32 nextRandom();
extern s32 D_8006DF60;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 sSoundPage;
extern char sSpriteSlotUsed[];
extern u16 sParticlePool;
extern char D_800F9CB0[];

void func_8003C458(void *arg0) {
    char *__base_D_800F9CB0;
    s32 temp_v1;
    u16 sp14;
    s32 sp18;
    s32 var_a1;
    s32 var_a2;
    s16 temp_s0;
    s16 temp_v1_6;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 sp10;
    s32 temp_v1_3;
    s32 temp_v1_9;
    s32 var_a0;
    s32 var_s4;
    s32 var_s6;
    s8 temp_s2;
    s8 temp_v0_10;
    s8 temp_v0_12;
    s8 temp_v0_4;
    s8 temp_v0_6;
    s8 temp_v0_8;
    u16 *temp_v1_10;
    char *var_s3;
    char *var_s5;
    u16 temp_fp;
    u32 var_s0;
    u32 var_s0_2;
    long var_s0_3;
    u32 var_v0;
    u8 *temp_v1_2;
    u8 *temp_v1_4;
    u8 *temp_v1_5;
    u8 *temp_v1_7;
    u8 *temp_v1_8;
    u8 temp_a0;
    u8 temp_a3;
    u8 var_a0_2;
u8 __repair_result_var_a0_2;
    void *temp_v0;
    void *temp_v0_11;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_5;
    void *temp_v0_7;
    void *temp_v0_9;

    temp_a3 = (*(u8 *)((char *)(arg0) + 0x6E));
    temp_v1 = (*(s32 *)((char *)(arg0) + 0x3C)) + (*(s32 *)((char *)(arg0) + 0x40));
    var_a0 = 0x58000;
    (*(s32 *)((char *)(arg0) + 0x3C)) = temp_v1;
    sp10 = (s32) temp_a3;
    if (D_8006DF60 != 0) {
        var_a0 = 0x37000;
    }
    if (var_a0 < temp_v1) {
        if (((*(s32 *)((char *)(arg0) + 0x34)) == 0) && ((*(u16 *)((char *)(arg0) + 0x66)) == 0)) {
            temp_v1_2 = (*(u8 *)((char *)(arg0) + 0x6E)) + sSpriteSlotUsed;
            *temp_v1_2 -= 1;
        }
        goto block_143;
    }
    if ((*(s32 *)((char *)(arg0) + 0x38)) == 0) {
        __repair_result_var_a0_2 = (*(u8 *)((char *)(arg0) + 0x72));
    
    temp_v1 = (*(s32 *)((char *)(arg0) + 0x38));} else {
        var_a0_2 = (*(u8 *)((char *)(arg0) + 0x71));
    
    temp_v1 = (*(s32 *)((char *)(arg0) + 0x38));}
    temp_a0 = var_a0_2 - 1;
    switch (temp_v1) {                            /* irregular */
    case 1:
        (*(u8 *)((char *)(arg0) + 0x72)) = 0U;
        (*(u8 *)((char *)(arg0) + 0x73)) = temp_a0;
block_15:
        (*(u8 *)((char *)(arg0) + 0x71)) = temp_a0;
        break;
    case 2:
        (*(u8 *)((char *)(arg0) + 0x72)) = 0U;
        (*(u8 *)((char *)(arg0) + 0x73)) = 0U;
        goto block_15;
    case 0:
        (*(u8 *)((char *)(arg0) + 0x71)) = 0U;
        (*(u8 *)((char *)(arg0) + 0x73)) = 0U;
        (*(u8 *)((char *)(arg0) + 0x72)) = temp_a0;
        break;
    }
    (*(s8 *)((char *)(arg0) + 0x74)) = 2;
    if ((s16) temp_a0 < 0x21) {
        if (((*(s32 *)((char *)(arg0) + 0x34)) == 0) && ((*(u16 *)((char *)(arg0) + 0x66)) == 0)) {
            temp_v1_4 = (*(u8 *)((char *)(arg0) + 0x6E)) + sSpriteSlotUsed;
            *temp_v1_4 -= 1;
        }
        goto block_143;
    }
    applyVelocity(arg0, temp_a3);
    if (((*(u8 *)((char *)(arg0) + 0x86)) == 4) && ((u32) (((*(u16 *)((char *)(arg0) + 2)) + 0x2EE0) & 0xFFFF) >= 0x5DC1U)) {
        temp_v1_5 = (*(u8 *)((char *)(arg0) + 0x6E)) + sSpriteSlotUsed;
        *temp_v1_5 -= 1;
        goto block_143;
    }
    if ((*(s32 *)((char *)(arg0) + 0x38)) != 1) {
        if ((sSoundPage != 5) || ((s16) (*(u16 *)((char *)(arg0) + 2)) < 0x1771)) {
            wrapActorAngles(arg0);
        }
        spawnSpark(arg0);
        if ((sSoundPage != 5) || (temp_v1_6 = (s16) (*(u16 *)((char *)(arg0) + 2)), ((temp_v1_6 < 0x2EE1) != 0))) {
            wrapActorAngles(arg0);
            var_a2 = 0x1F3;
            goto block_36;
        }
        if (temp_v1_6 >= 0x1771) {
            if (((*(s32 *)((char *)(arg0) + 0x34)) == 0) && ((*(u16 *)((char *)(arg0) + 0x66)) == 0)) {
                temp_v1_7 = (*(u8 *)((char *)(arg0) + 0x6E)) + sSpriteSlotUsed;
                *temp_v1_7 -= 1;
            }
            goto block_143;
        }
    } else {
        var_a2 = 0x1F3;
block_36:
        var_a1 = 0x12C;
        if ((*(s32 *)((char *)(arg0) + 0x38)) == 2) {
            var_a2 = 0x18F;
            var_a1 = 0xC8;
        }
        if ((*(u8 *)((char *)(arg0) + 0x6C)) == 1) {
            var_a2 = 0xC8;
            var_a1 = 0xC8;
        }
        temp_v0 = findHitInKindRange(arg0, var_a1, var_a2);
        if (temp_v0 != NULL) {
            if (((*(s32 *)((char *)(temp_v0) + 0x80)) == 0x13F) && ((u8) (*(u8 *)((char *)(temp_v0) + 0x71)) < 0xDCU)) {
                (*(s8 *)((char *)(temp_v0) + 0x76)) = 0;
                return;
            }
            if ((*(u8 *)((char *)(arg0) + 0x78)) == 1) {
                (*(s32 *)((char *)(arg0) + 0x80)) = 0x19A;
                (*(s16 *)((char *)(arg0) + 0x6A)) = 0xFFFF;
                (*(u8 *)((char *)(arg0) + 0x78)) = 0x63U;
                (*(s32 *)((char *)(arg0) + 0x34)) = 0;
                return;
            }
            if (((*(s32 *)((char *)(arg0) + 0x34)) == 0) && ((*(u16 *)((char *)(arg0) + 0x66)) == 0)) {
                temp_v1_8 = (*(u8 *)((char *)(arg0) + 0x6E)) + sSpriteSlotUsed;
                *temp_v1_8 -= 1;
            }
            (*(s8 *)((char *)(temp_v0) + 0x76)) = 1;
            if (((*(s32 *)((char *)(temp_v0) + 0x80)) == 0x12C) && ((*(s32 *)((char *)(temp_v0) + 0x34)) == 0) && ((sSoundPage == 1) || (sSoundPage == 4) || (sSoundPage == 5))) {
                if (D_80072808 == 0) {
                    if (D_8007280C != 0) {

                    } else {
                        goto block_93;
                    }
                }
            } else if (((*(s32 *)((char *)(temp_v0) + 0x80)) == 0x13A) && ((*(s32 *)((char *)(temp_v0) + 0x34)) == 0)) {
                if (sSoundPage == 6) {
                    var_s0 = 2;
                    if (getDifficultyLevel() == 0) {
                        var_s0 = 1;
                    }
                    if (((u8) (*(u8 *)((char *)(temp_v0) + 0x85)) >= var_s0) && (D_80072808 == 0)) {
                        if (D_8007280C != 0) {

                        } else {
                            goto block_93;
                        }
                    }
                } else {
                    goto block_67;
                }
            } else {
block_67:
                if (((*(s32 *)((char *)(temp_v0) + 0x80)) == 0x13B) && ((*(s32 *)((char *)(temp_v0) + 0x34)) == 0) && (sSoundPage == 6)) {
                    var_s0_2 = 2;
                    if (getDifficultyLevel() == 0) {
                        var_s0_2 = 1;
                    }
                    if (((u8) (*(u8 *)((char *)(temp_v0) + 0x85)) >= var_s0_2) && (D_80072808 == 0)) {
                        if (D_8007280C != 0) {

                        } else {
                            goto block_93;
                        }
                    }
                } else if (((*(s32 *)((char *)(temp_v0) + 0x80)) == 0x13C) && ((*(s32 *)((char *)(temp_v0) + 0x34)) == 0)) {
                    if (sSoundPage == 6) {
                        var_s0_3 = 2;
                        if (getDifficultyLevel() == 0) {
                            var_s0_3 = 1;
                        }
                        if (((u8) (*(u8 *)((char *)(temp_v0) + 0x85)) >= var_s0_3) && (D_80072808 == 0)) {
                            if (D_8007280C != 0) {

                            } else {
                                goto block_93;
                            }
                        }
                    } else {
                        goto block_86;
                    }
                } else {
block_86:
                    if (((*(s32 *)((char *)(temp_v0) + 0x80)) != 0x13D) || ((*(s32 *)((char *)(temp_v0) + 0x34)) != 0) || (sSoundPage != 6)) {
                        if (((*(s32 *)((char *)(temp_v0) + 0x80)) == 0x13F) && ((*(s32 *)((char *)(temp_v0) + 0x34)) == 0)) {
                            if (sSoundPage == 6) {
                                goto block_92;
                            }
                        }
                    } else {
block_92:
                        if ((u8) (*(u8 *)((char *)(temp_v0) + 0x85)) >= (u32) (getDifficultyLevel() != 0)) {
block_93:
                            temp_v0_2 = allocEntity();
                            if (temp_v0_2 != NULL) {
                                (*(s32 *)((char *)(temp_v0_2) + 0x80)) = 0x3EE;
                                (*(u16 *)((char *)(temp_v0_2) + 0)) = (u16) (*(u16 *)((char *)(temp_v0) + 0));
                                (*(u16 *)((char *)(temp_v0_2) + 2)) = (u16) (*(u16 *)((char *)(temp_v0) + 2));
                            }
                        }
                    }
                }
            }
            if ((*(s32 *)((char *)(temp_v0) + 0x80)) != 0x12D) {
                if (D_8006DF60 == 1) {
                    temp_v0_3 = allocEntity();
                    if (temp_v0_3 != NULL) {
                        (*(s32 *)((char *)(temp_v0_3) + 0x80)) = 0x25A;
                        (*(s16 *)((char *)(temp_v0_3) + 0x6A)) = 0xFE;
                        (*(u16 *)((char *)(temp_v0_3) + 0)) = (u16) (*(u16 *)((char *)(temp_v0) + 0));
                        (*(u16 *)((char *)(temp_v0_3) + 2)) = (u16) (*(u16 *)((char *)(temp_v0) + 2));
                        if (((*(s32 *)((char *)(temp_v0) + 0x80)) != 0x12C) || ((*(s32 *)((char *)(temp_v0) + 0x34)) != 0) || (sSoundPage != 1)) {
                            (*(s32 *)((char *)(temp_v0_3) + 0x20)) = (s32) (*(s32 *)((char *)(temp_v0) + 0x20));
                            (*(s32 *)((char *)(temp_v0_3) + 0x24)) = (s32) (*(s32 *)((char *)(temp_v0) + 0x24));
                        }
                        temp_v0_4 = (nextRandom() >> 0xA) + 0x40;
                        (*(s8 *)((char *)(temp_v0_3) + 0x73)) = temp_v0_4;
                        (*(s8 *)((char *)(temp_v0_3) + 0x72)) = temp_v0_4;
                        (*(s8 *)((char *)(temp_v0_3) + 0x71)) = temp_v0_4;
                        (*(s8 *)((char *)(temp_v0_3) + 0x74)) = 2;
                        (*(s32 *)((char *)(temp_v0_3) + 0x38)) = 0x20;
                        (*(s8 *)((char *)(temp_v0_3) + 0x77)) = 0x12;
                        (*(s32 *)((char *)(temp_v0_3) + 0x3C)) = 1;
                        (*(s8 *)((char *)(temp_v0_3) + 0x86)) = 1;
                        (*(s16 *)((char *)(temp_v0_3) + 0xC)) = 0x333;
                        (*(s16 *)((char *)(temp_v0_3) + 0xE)) = 0x333;
                        (*(s16 *)((char *)(temp_v0_3) + 0x10)) = 0x333;
                    }
                    goto block_122;
                }
                if ((*(s32 *)((char *)(temp_v0) + 0x80)) != 0x19D) {
                    if (((u32) ((*(s32 *)((char *)(temp_v0) + 0x80)) - 0x13A) < 3U) || ((*(s32 *)((char *)(temp_v0) + 0x80)) == 0x13E) || ((*(s32 *)((char *)(temp_v0) + 0x80)) == 0x13F) || ((*(s32 *)((char *)(arg0) + 0x80)) == 0x140)) {
                        temp_v0_5 = allocEntity();
                        if (temp_v0_5 != NULL) {
                            (*(s32 *)((char *)(temp_v0_5) + 0x80)) = 0x25A;
                            (*(s16 *)((char *)(temp_v0_5) + 0x6A)) = 0xFE;
                            (*(u16 *)((char *)(temp_v0_5) + 0)) = (u16) (*(u16 *)((char *)(temp_v0) + 0));
                            (*(u16 *)((char *)(temp_v0_5) + 2)) = (u16) (*(u16 *)((char *)(temp_v0) + 2));
                            if (((*(s32 *)((char *)(temp_v0) + 0x80)) != 0x12C) || ((*(s32 *)((char *)(temp_v0) + 0x34)) != 0) || (sSoundPage != 1)) {
                                (*(s32 *)((char *)(temp_v0_5) + 0x20)) = (s32) (*(s32 *)((char *)(temp_v0) + 0x20));
                                (*(s32 *)((char *)(temp_v0_5) + 0x24)) = (s32) (*(s32 *)((char *)(temp_v0) + 0x24));
                            }
                            temp_v0_6 = (nextRandom() >> 0xA) + 0x40;
                            (*(s8 *)((char *)(temp_v0_5) + 0x73)) = temp_v0_6;
                            (*(s8 *)((char *)(temp_v0_5) + 0x72)) = temp_v0_6;
                            (*(s8 *)((char *)(temp_v0_5) + 0x71)) = temp_v0_6;
                            (*(s8 *)((char *)(temp_v0_5) + 0x74)) = 2;
                            (*(s32 *)((char *)(temp_v0_5) + 0x38)) = 0x20;
                            (*(s8 *)((char *)(temp_v0_5) + 0x77)) = 0x12;
                            (*(s32 *)((char *)(temp_v0_5) + 0x3C)) = 1;
                        }
                    } else {
                        temp_v0_7 = allocEntity();
                        if (temp_v0_7 != NULL) {
                            (*(s32 *)((char *)(temp_v0_7) + 0x80)) = 0x25A;
                            (*(s16 *)((char *)(temp_v0_7) + 0x6A)) = 0xFE;
                            (*(u16 *)((char *)(temp_v0_7) + 0)) = (u16) (*(u16 *)((char *)(temp_v0) + 0));
                            (*(u16 *)((char *)(temp_v0_7) + 2)) = (u16) (*(u16 *)((char *)(temp_v0) + 2));
                            if (((*(s32 *)((char *)(temp_v0) + 0x80)) != 0x12C) || ((*(s32 *)((char *)(temp_v0) + 0x34)) != 0) || (sSoundPage != 1)) {
                                (*(s32 *)((char *)(temp_v0_7) + 0x20)) = (s32) (*(s32 *)((char *)(temp_v0) + 0x20));
                                (*(s32 *)((char *)(temp_v0_7) + 0x24)) = (s32) (*(s32 *)((char *)(temp_v0) + 0x24));
                            }
                            temp_v0_8 = (nextRandom() >> 0xA) + 0x40;
                            (*(s8 *)((char *)(temp_v0_7) + 0x73)) = temp_v0_8;
                            (*(s8 *)((char *)(temp_v0_7) + 0x72)) = temp_v0_8;
                            (*(s8 *)((char *)(temp_v0_7) + 0x71)) = temp_v0_8;
                            (*(s8 *)((char *)(temp_v0_7) + 0x74)) = 2;
                            (*(s32 *)((char *)(temp_v0_7) + 0x38)) = (s32) ((nextRandom() & 2) * 0x10);
                            (*(s32 *)((char *)(temp_v0_7) + 0x3C)) = 1;
                            (*(u8 *)((char *)(temp_v0_7) + 0x77)) = (u8) (*(u8 *)((char *)(temp_v0_7) + 0x3B));
                        }
                    }
                    goto block_122;
                }
            } else {
                (*(u16 *)((char *)(temp_v0) + 6)) = (u16) (*(u16 *)((char *)(arg0) + 0));
                (*(u16 *)((char *)(temp_v0) + 8)) = (u16) (*(u16 *)((char *)(arg0) + 2));
block_122:
                temp_v1_9 = (*(s32 *)((char *)(temp_v0) + 0x80));
                if (temp_v1_9 != 0x19D) {
                    if (((u32) (temp_v1_9 - 0x13A) < 3U) || (temp_v1_9 == 0x13E) || (temp_v1_9 == 0x13F) || ((*(s32 *)((char *)(arg0) + 0x80)) == 0x140)) {
                        temp_v0_9 = allocEntity();
                        if (temp_v0_9 != NULL) {
                            (*(s32 *)((char *)(temp_v0_9) + 0x80)) = 0x25A;
                            (*(s16 *)((char *)(temp_v0_9) + 0x6A)) = 0xB;
                            (*(u16 *)((char *)(temp_v0_9) + 0)) = (u16) (*(u16 *)((char *)(arg0) + 0));
                            (*(u16 *)((char *)(temp_v0_9) + 2)) = (u16) (*(u16 *)((char *)(arg0) + 2));
                            (*(s32 *)((char *)(temp_v0_9) + 0x20)) = (s32) ((s32) (*(s32 *)((char *)(arg0) + 0x20)) >> 4);
                            (*(s32 *)((char *)(temp_v0_9) + 0x24)) = (s32) ((s32) (*(s32 *)((char *)(arg0) + 0x24)) >> 4);
                            temp_v0_10 = (nextRandom() >> 0xA) + 0x40;
                            (*(s8 *)((char *)(temp_v0_9) + 0x73)) = temp_v0_10;
                            (*(s8 *)((char *)(temp_v0_9) + 0x72)) = temp_v0_10;
                            (*(s8 *)((char *)(temp_v0_9) + 0x71)) = temp_v0_10;
                            (*(s8 *)((char *)(temp_v0_9) + 0x74)) = 2;
                            (*(s32 *)((char *)(temp_v0_9) + 0x38)) = 0x20;
                            (*(s8 *)((char *)(temp_v0_9) + 0x77)) = 0x12;
                        }
                    } else {
                        temp_v0_11 = allocEntity();
                        if (temp_v0_11 != NULL) {
                            (*(s32 *)((char *)(temp_v0_11) + 0x80)) = 0x25A;
                            (*(s16 *)((char *)(temp_v0_11) + 0x6A)) = 0xB;
                            (*(u16 *)((char *)(temp_v0_11) + 0)) = (u16) (*(u16 *)((char *)(arg0) + 0));
                            (*(u16 *)((char *)(temp_v0_11) + 2)) = (u16) (*(u16 *)((char *)(arg0) + 2));
                            (*(s32 *)((char *)(temp_v0_11) + 0x20)) = (s32) ((s32) (*(s32 *)((char *)(arg0) + 0x20)) >> 4);
                            (*(s32 *)((char *)(temp_v0_11) + 0x24)) = (s32) ((s32) (*(s32 *)((char *)(arg0) + 0x24)) >> 4);
                            temp_v0_12 = (nextRandom() >> 0xA) + 0x40;
                            (*(s8 *)((char *)(temp_v0_11) + 0x73)) = temp_v0_12;
                            (*(s8 *)((char *)(temp_v0_11) + 0x72)) = temp_v0_12;
                            (*(s8 *)((char *)(temp_v0_11) + 0x71)) = temp_v0_12;
                            (*(s32 *)((char *)(temp_v0_11) + 0x38)) = 0x20;
                            (*(s8 *)((char *)(temp_v0_11) + 0x74)) = 2;
                            (*(u8 *)((char *)(temp_v0_11) + 0x77)) = (u8) (*(u8 *)((char *)(temp_v0_11) + 0x3B));
                        }
                    }
                }
            }
            var_s6 = 0;
            var_s4 = 0;
            var_s5 = &sParticlePool;
            sp18 = vectorToAngle((*(s32 *)((char *)(arg0) + 0x20)), (*(s32 *)((char *)(arg0) + 0x24))) + 0x800;
            var_s3 = sParticlePool + 0x14;
            sp14 = (*(u16 *)((char *)(arg0) + 0));
            temp_fp = (*(u16 *)((char *)(arg0) + 2));
loop_132:
            if ((u32) (var_s4 & 0xFFFF) < 0xAU) {
                var_v0 = var_s4 & 0xFFFF;
                if ((*(s32 *)((char *)(var_s3) + 4)) != 0) {
loop_134:
                    var_s3 += 0x1C;
                    var_s6 += 1;
                    var_s5 += 0x1C;
                    if ((u32) (var_s6 & 0xFFFF) < 0x1F5U) {
                        if ((*(s32 *)((char *)(var_s3) + 4)) != 0) {
                            goto loop_134;
                        }
                    } else {
                        var_s4 = 0x1F5;
                    }
                    var_v0 = var_s4 & 0xFFFF;
                }
                if (var_v0 >= 0x1F4U) {
                    var_s4 += 1;
                } else {
                    temp_s0 = sp18 - (nextRandom() >> 4);
                    temp_s1 = (nextRandom() >> 2) + 0x800;
                    temp_s2 = (nextRandom() >> 8) + 0x40;
                    (*(s32 *)((char *)(var_s3) + 4)) = 7;
                    temp_s1_2 = temp_s1 & 0xFFFF;
                    (*(s32 *)((char *)(var_s3) + -0xC)) = (s32) ((s32) (angleCos(temp_s0) * temp_s1_2) >> 9);
                    (*(s32 *)((char *)(var_s3) + -8)) = (s32) -((s32) (angleSin(temp_s0) * temp_s1_2) >> 9);
                    *(u16 *)var_s5 = sp14;
                    (*(u16 *)((char *)(var_s3) + -0x12)) = temp_fp;
                    (*(s8 *)((char *)(var_s3) + 2)) = temp_s2;
                    (*(s8 *)((char *)(var_s3) + 1)) = temp_s2;
                    (*(s8 *)((char *)(var_s3) + 0)) = temp_s2;
                    var_s4 += 1;
                }
                goto loop_132;
            }
            __base_D_800F9CB0 = D_800F9CB0;
            temp_v1_10 = (sp10 * 2) + __base_D_800F9CB0;
            *temp_v1_10 += 1;
block_143:
            releaseEntity(arg0);
        }
    }
}
