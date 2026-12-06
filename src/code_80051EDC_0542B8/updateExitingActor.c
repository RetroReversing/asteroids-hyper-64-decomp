#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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
void resetToShellState(void); /* matched callee */
void releaseEntity(void *); /* matched callee */
void initSoundVoices(void); /* matched callee */
M2C_UNK stopControllerRumble(u8);                          /* extern */
M2C_UNK func_80021970(s32);             /* extern */
extern s32 D_8006DF28;
extern s32 D_8006DF2C;
extern s32 sSlotLocked;
extern s32 D_8006DFA0;
extern s32 D_80071778;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 D_80078B00;
extern s32 sParticleState;
extern s32 D_80078EA8;
extern u32 sLevelIndex;
extern s32 D_8007F99C[];
extern u8 sTwoPlayerMode;
extern u32 D_8007FC84;
extern s32 D_8007FC8C;
extern s32 sSoundPage;

typedef struct Obj {
    u8 pad0[0xC];
    u16 xC;
    u16 xE;
    u16 x10;
    u8 pad12[0xA];
    s32 f1C;
    u8 pad20[0x14];
    s32 f34;
    u8 pad38[4];
    s32 f3C;
    u8 pad40[8];
    s32 f48;
    u8 pad4C[0x22];
    u8 f6E;
    u8 pad6F[2];
    u8 f71;
    u8 f72;
    u8 f73;
    u8 pad74[0xC];
    s32 f80;
} Obj;

/* Fades an actor out each frame; once it is dark it stops its sound and releases it, and on the last player's exit it advances the sound page or level. */ void updateExitingActor(Obj *actor) {
    s32 advanceFlag;
    u8 fadeLevel;
    s32 page;
    s32 activePlayers;
    Obj *effect;

    actor->f34++;
    actor->f1C += 0x28;
    actor->xC = actor->xE = actor->x10 -= 0x80;
    fadeLevel = actor->f73 - 2;
    actor->f71 = actor->f72 = actor->f73 = fadeLevel;
    if (fadeLevel < 0x20 || sSlotLocked != 0) {
        stopSoundEffect(5);
        if (actor->f3C == 0) {
            if ((sLevelIndex != 0 || sSoundPage != 1 || D_8006DFA0 != 0) && actor->f6E == 0) {
                if (sTwoPlayerMode == 0) {
                    initSoundVoices();
                }
                if (D_80072804 != 0) {
                    initSoundVoices();
                }
            } else if (sTwoPlayerMode == 1 && actor->f6E == 0) {
                if (D_8007FC8C == 0) {
                    initSoundVoices();
                }
                D_8007FC8C = 1;
            }
            if (actor->f48 != 0) {
                D_80078B00 = 0;
            }
            if (D_8007280C != 0 && actor->f6E < 4) {
                if (D_8007FC8C == 0) {
                    initSoundVoices();
                    D_8007FC8C = 1;
                }
            }
            if (sTwoPlayerMode == 0 && sSoundPage == 1 && sLevelIndex == 0xE) {
                effect = allocEntity();
                if (effect != NULL) {
                    effect->f80 = 0x139;
                }
            }
            if (actor->f6E == 0) {
                D_80078EA8 = 0;
            }
            if (D_8007280C != 0 && actor->f6E < 4) {
                D_80078EA8 = 0;
            }
        } else {
            advanceFlag = 1;
            D_8007FC84 += advanceFlag;
            if (sTwoPlayerMode != 0) {
                if (D_80072804 != 0) {
                    advanceFlag ^= D_8007FC84 < 2;
                } else if (D_8007280C != 0) {
                    activePlayers = D_8007F99C[0] != 0;
                    if (D_8007F99C[1] != 0) {
                        activePlayers++;
                    }
                    if (D_8007F99C[2] != 0) {
                        activePlayers++;
                    }
                    if (D_80072808 == 0 && D_8007F99C[3] != 0) {
                        activePlayers++;
                    }
                    if (D_8007FC84 < activePlayers) {
                        advanceFlag = 0;
                    }
                }
            }
            if ((actor->f6E < 4 && sTwoPlayerMode == 0) || advanceFlag != 0) {
                if (sLevelIndex >= 0xF && sTwoPlayerMode == 0) {
                    sParticleState = 3;
                    sLevelIndex = 0;
                    switch (sSoundPage) {
                    case 1:
                        func_80021970(sSoundPage = 2);
                        break;
                    case 2:
                        func_80021970(sSoundPage = 3);
                        break;
                    case 5:
                        sSoundPage = page = 6;
                        D_80071778 = 1;
                        func_80021970(page);
                        break;
                    case 6:
                        sSoundPage = 7;
                        sParticleState = 6;
                        D_8006DF2C = 1;
                        return;
                    case 3:
                        func_80021970(sSoundPage = 4);
                        break;
                    case 4:
                        func_80021970(sSoundPage = 5);
                        break;
                    }
                    D_8006DF28 = 1;
                    if (D_8006DF2C == 0 && sTwoPlayerMode == 0) {
                        resetToShellState();
                    }
                    stopControllerRumble(actor->f6E);
                    return;
                }
                effect = allocEntity();
                if (effect != NULL) {
                    effect->f80 = 0x40A;
                }
                return;
            }
        }
        stopControllerRumble(actor->f6E);
        releaseEntity(actor);
    }
}

