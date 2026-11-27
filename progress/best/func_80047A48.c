/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern int sBannerEntity;
extern int sMarkerEntity1;
extern int sMarkerEntity2;
extern int sMarkerEntity3;
extern int D_8007F99C;
extern int sMarker1Enabled;
extern int sMarker2Enabled;
extern int sMarker3Enabled;
extern signed char sSpriteSlotUsed;
extern signed char D_80078DD9;
extern signed char D_80078DDB;
extern signed char sEnemyCounts;
extern signed char D_8007FBA0;
extern signed char D_8007FBA1;
extern int D_8007F920;
extern int D_8007F924;
extern int D_8007F928;
extern int D_8007F92C;
extern int D_8007F890;
extern int D_8007F894;
extern int D_8007F898;
extern int D_8007F89C;
extern int D_8007F8A0;
extern int D_8007F8A4;
extern int D_8007F8A8;
extern int D_8007F8AC;
extern int playerScores;
extern int D_8007F900;
extern int D_8007F904;
extern int D_8007F908;
extern int D_8007F90C;
extern int D_8007F910;
extern int D_8007F914;
extern int D_8007F918;
s32 func_8000F114();
s32 func_8001A3D4();
s32 func_80027DA8();
s32 func_80027DE8();
s32 func_80027E24();
s32 func_80027E34();
s32 func_80027E44();
s32 func_80047294();
s32 func_80048080();
s32 memSet();
extern s32 D_8006DF60;
extern s32 D_8006DF6C;
extern s32 D_8006DF70;
extern s32 D_8006DF74;
extern s32 D_8006DFA0;
extern s32 D_8006DFA4;
extern u8 D_8006DFA9;
extern s8 D_800727E0;
extern s8 D_800727E1;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s16 D_80075E1C;
extern s32 D_80075F60;
extern s32 sSoundVolumes;
extern s32 D_80075FC8;
extern u16 D_80078C74;
extern s32 D_80078DC4;
extern s8 D_80078DD4;
extern s8 D_80078F04;
extern s32 D_8007F8F0;
extern s32 sLevelIndex;
extern s32 D_8007FA34;
extern u8 sTwoPlayerMode;
extern s16 D_8007FC34;
extern s16 D_8007FC36;
extern s16 D_8007FC38;
extern s16 D_8007FC3A;
extern s32 D_8007FC90;
extern s32 D_8007FC94;
extern s32 D_8007FC98;
extern s32 D_8007FC9C;
extern s32 D_8007FCA0;
extern s32 D_8007FCA4;
extern s32 D_8007FCA8;
extern s32 sAltCooldownActive;
extern s32 D_8007FCB0;
extern s32 D_8007FCB4;
extern s32 sCooldownActive;
extern s32 D_8007FCBC;

void func_80047A48(s32 arg0, s8 arg1, u8 arg2) {
    int *__base_D_8007F920;
    signed char *__base_D_80078DDC;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 var_v0;
    int *__base_D_8007F8FC;

    __base_D_8007F8FC = &playerScores;

    D_8007FC90 = 0;
    D_8007FC94 = 0;
    D_8007FC98 = 0;
    D_8007FC9C = 0;
    D_8007FCA0 = 0;
    D_8007FCA4 = 0;
    D_8007FCA8 = 0;
    sAltCooldownActive = 0;
    D_8007FCB0 = 0;
    D_8007FCB4 = 0;
    sCooldownActive = 0;
    D_8007FCBC = 0;
    D_8007FA34 = 0;
    D_800727E0 = 0;
    func_8000F114();
    D_800727E1 = 0;
    func_8001A3D4();
    sBannerEntity = 0;
    sMarkerEntity1 = 0;
    sMarkerEntity2 = 0;
    sMarkerEntity3 = 0;
    D_8007F99C = 1;
    sMarker1Enabled = 1;
    sMarker2Enabled = 1;
    sMarker3Enabled = 1;
    D_8007F8F0 = 0;
    sSoundVolumes = 0;
    D_80075FC8 = 0;
    D_80078F04 = 0;
    sSpriteSlotUsed = 0;
    D_80078DD9 = 0;
    D_80078DDB = 0;
    __base_D_80078DDC = &sEnemyCounts;
    (*__base_D_80078DDC) = 0;
    memSet(__base_D_80078DDC, 0, 6);
    D_8007FBA0 = 0;
    D_8007FBA1 = 0;
    sTwoPlayerMode = arg2;
    __base_D_8007F920 = &D_8007F920;
    (*(&D_8007F920)) = 0x1F40;
    D_8007F924 = 0x1F40;
    D_8007F928 = 0x1F40;
    D_8007F92C = 0x1F40;
    temp_v0 = func_80027DA8();
    switch ((u32)temp_v0) {                              /* irregular */
    case 1:
        var_v0 = 0x2EE0;
block_6:
        (*__base_D_8007F920) = var_v0;
        break;
    case 2:
        var_v0 = 0x3E80;
        goto block_6;
    case 0:
        (*__base_D_8007F920) = 0x1F40;
        break;
    }
    D_80075F60 = 0;
    D_80075E1C = 0;
    D_80078DD4 = arg1;
    if (D_8006DF6C == 0) {
        D_8007F890 = 0;
        D_8007F894 = 0;
        D_8007F898 = 0;
        D_8007F89C = 0;
        D_8007F8A0 = 0;
        D_8007F8A4 = 0;
        D_8007F8A8 = 0;
        D_8007F8AC = 0;
        if (arg0 & 0xFF) {
            D_8006DF70 = 0;
            D_8006DF74 = 0;
            (*__base_D_8007F8FC) = 0;
            D_8007F900 = 0;
            D_8007F904 = 0;
            D_8007F908 = 0;
            if (func_80027DA8(&D_8006DF6C) == 0) {
                D_8007F90C = 4;
                D_8007F910 = 4;
                D_8007F914 = 4;
                D_8007F918 = 4;
                if (D_8006DF60 != 0) {
                    D_8007F90C = 3;
                }
                D_80078DC4 = 3;
            } else {
                D_8007F90C = 3;
                D_8007F910 = 3;
                D_8007F914 = 3;
                D_8007F918 = 3;
                D_80078DC4 = 2;
            }
        } else {
            (*__base_D_8007F920) = (s32) (*(&playerScores));
        }
        sLevelIndex = 0;
        if ((D_8006DFA4 != 0) || (D_8006DFA0 != 0)) {
            sLevelIndex = (s32) D_8006DFA9;
        }
    } else {
        D_8006DF6C = 0;
        (*__base_D_8007F920) = (s32) (*__base_D_8007F8FC);
    }
    func_80048080();
    func_80047294();
    temp_v0_2 = func_80027DE8();
    if (temp_v0_2 & 0xFF) {
        D_8007FC34 = (D_80078C74 + (temp_v0_2 & 0xFF)) - 1;
    } else {
        D_8007FC34 = 0;
    }
    if (sTwoPlayerMode != 0) {
        if (D_80072804 != 0) {
            temp_v0_3 = func_80027E24(&D_8007FC34);
            if (temp_v0_3 & 0xFF) {
                D_8007FC36 = (D_80078C74 + (temp_v0_3 & 0xFF)) - 1;
                return;
            }
            D_8007FC36 = 0;
            return;
        }
        if (D_8007280C != 0) {
            temp_v0_4 = func_80027E24(&D_8007FC34);
            if (temp_v0_4 & 0xFF) {
                D_8007FC36 = (D_80078C74 + (temp_v0_4 & 0xFF)) - 1;
            } else {
                D_8007FC36 = 0;
            }
            temp_v0_5 = func_80027E34(&D_8007FC36);
            if (temp_v0_5 & 0xFF) {
                D_8007FC38 = (D_80078C74 + (temp_v0_5 & 0xFF)) - 1;
            } else {
                D_8007FC38 = 0;
            }
            if (D_80072808 == 0) {
                temp_v0_6 = func_80027E44(&D_8007FC38);
                if (temp_v0_6 & 0xFF) {
                    D_8007FC3A = (D_80078C74 + (temp_v0_6 & 0xFF)) - 1;
                    return;
                }
                D_8007FC3A = 0;
            }
        }
    }
}
