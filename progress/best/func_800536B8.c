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

void * allocEntity(void); /* matched callee */
s32 stopSoundEffect(s16); /* matched callee */
void func_8002ED44(void); /* matched callee */
void releaseEntity(void *); /* matched callee */
void initSoundVoices(void); /* matched callee */
M2C_UNK stopControllerRumble(u8);                          /* extern */
M2C_UNK func_80021970(s32, u32 *, s32);             /* extern */
extern s32 D_8006DF28;
extern s32 D_8006DF2C;
extern s32 D_8006DF60;
extern s32 D_8006DFA0;
extern s32 D_80071778;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 D_80078B00;
extern s32 sParticleState;
extern s32 D_80078EA8;
extern u32 sLevelIndex;
extern M2C_UNK D_8007F99C;
extern u8 sTwoPlayerMode;
extern u32 D_8007FC84;
extern s32 D_8007FC8C;
extern s32 sSoundPage;

void func_800536B8(void *arg0) {
    s32 var_a0_2;
    s32 var_a2;
    s32 var_v0;
    u16 temp_v1;
    u32 temp_v1_2;
    u32 var_a0;
    u8 temp_s0;
    u8 temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 0x28);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x10) - 0x80;
    temp_v0 = M2C_FIELD(arg0, u8 *, 0x73) - 2;
    M2C_FIELD(arg0, u8 *, 0x73) = temp_v0;
    M2C_FIELD(arg0, u8 *, 0x72) = temp_v0;
    M2C_FIELD(arg0, u8 *, 0x71) = temp_v0;
    M2C_FIELD(arg0, u16 *, 0x10) = temp_v1;
    M2C_FIELD(arg0, u16 *, 0xE) = temp_v1;
    M2C_FIELD(arg0, u16 *, 0xC) = temp_v1;
    if (((u32) (temp_v0 & 0xFF) < 0x20U) || (D_8006DF60 != 0)) {
        stopSoundEffect(5);
        var_a2 = 1;
        if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
            if (((sLevelIndex != 0) || (sSoundPage != 1) || (D_8006DFA0 != 0)) && (M2C_FIELD(arg0, u8 *, 0x6E) == 0)) {
                if (sTwoPlayerMode == 0) {
                    initSoundVoices();
                }
                if (D_80072804 != 0) {
                    initSoundVoices();
                }
            } else {
                temp_s0 = sTwoPlayerMode;
                if ((temp_s0 == 1) && (M2C_FIELD(arg0, u8 *, 0x6E) == 0)) {
                    if (D_8007FC8C == 0) {
                        initSoundVoices();
                    }
                    D_8007FC8C = (s32) temp_s0;
                }
            }
            if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
                D_80078B00 = 0;
            }
            if (D_8007280C != 0) {
                if ((u8) M2C_FIELD(arg0, u8 *, 0x6E) < 4U) {
                    if (D_8007FC8C == 0) {
                        initSoundVoices();
                        D_8007FC8C = 1;
                    }
                }
            }
            if ((sTwoPlayerMode == 0) && (sSoundPage == 1) && (sLevelIndex == 0xE)) {
                temp_v0_2 = allocEntity();
                if (temp_v0_2 != NULL) {
                    M2C_FIELD(temp_v0_2, s32 *, 0x80) = 0x139;
                }
            }
            if (M2C_FIELD(arg0, u8 *, 0x6E) == 0) {
                D_80078EA8 = 0;
            }
            if ((D_8007280C != 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x6E) < 4U)) {
                D_80078EA8 = 0;
            }
            goto block_68;
        }
        temp_v1_2 = D_8007FC84 + 1;
        D_8007FC84 = temp_v1_2;
        if (sTwoPlayerMode != 0) {
            if (D_80072804 != 0) {
                var_a2 = (temp_v1_2 < 2U) ^ 1;
            } else if (D_8007280C != 0) {
                var_a0 = M2C_FIELD(&D_8007F99C, s32 *, 0) != 0;
                if (M2C_FIELD(&D_8007F99C, s32 *, 4) != 0) {
                    var_a0 += 1;
                }
                if (M2C_FIELD(&D_8007F99C, s32 *, 8) != 0) {
                    var_a0 += 1;
                }
                if (D_80072808 == 0) {
                    if (M2C_FIELD(&D_8007F99C, s32 *, 0xC) != 0) {
                        var_a0 += 1;
                    }
                }
                if ((u32) D_8007FC84 < var_a0) {
                    var_a2 = 0;
                }
            }
        }
        if ((((u8) M2C_FIELD(arg0, u8 *, 0x6E) < 4U) && (sTwoPlayerMode == 0)) || (var_a2 != 0)) {
            if (((u32) sLevelIndex >= 0xFU) && (sTwoPlayerMode == 0)) {
                sParticleState = 3;
                sLevelIndex = 0;
                switch (sSoundPage) {
                case 1:
                    var_v0 = 2;
block_60:
                    sSoundPage = var_v0;
                    var_a0_2 = var_v0;
block_61:
                    func_80021970(var_a0_2, &sLevelIndex, var_a2);
                default:
                    D_8006DF28 = 1;
                    if ((D_8006DF2C == 0) && (sTwoPlayerMode == 0)) {
                        func_8002ED44();
                    }
                    stopControllerRumble(M2C_FIELD(arg0, u8 *, 0x6E));
                    return;
                case 2:
                    var_v0 = 3;
                    goto block_60;
                case 5:
                    var_a0_2 = 6;
                    sSoundPage = 6;
                    D_80071778 = 1;
                    goto block_61;
                case 6:
                    sSoundPage = 7;
                    sParticleState = 6;
                    D_8006DF2C = 1;
                    return;
                case 3:
                    var_v0 = 4;
                    goto block_60;
                case 4:
                    var_v0 = 5;
                    goto block_60;
                }
            } else {
                temp_v0_3 = allocEntity();
                if (temp_v0_3 != NULL) {
                    M2C_FIELD(temp_v0_3, s32 *, 0x80) = 0x40A;
                }
            }
        } else {
block_68:
            stopControllerRumble(M2C_FIELD(arg0, u8 *, 0x6E));
            releaseEntity(arg0);
        }
    }
}
