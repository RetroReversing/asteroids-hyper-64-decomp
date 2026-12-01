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

u16 ** readControllerPorts();
void resetPoolUsage(void); /* matched callee */
void func_8000FCB4(void); /* matched callee */
void initAllRumblePaks(void); /* matched callee */
void func_80013168(void); /* matched callee */
void resetParticleBuffers(void); /* matched callee */
void func_8001A3F8(void); /* matched callee */
void func_8001D990(void); /* matched callee */
void func_80021610();
s32 func_80027DD8(void); /* matched callee */
void func_80031040(void); /* matched callee */
void func_80048040(s32); /* matched callee */
void * memSet(void *, s32, u32); /* matched callee */
void osCreateMesgQueue(void *, s32, s32); /* matched callee */
s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32); /* matched callee */
M2C_UNK func_80017ED8();                            /* extern */
M2C_UNK loadBackgroundPak();                            /* extern */
M2C_UNK drawBackgroundTiles(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8001E8E0();
M2C_UNK func_800215C4();                            /* extern */
M2C_UNK setSoundPage(u8);                          /* extern */
M2C_UNK func_80022310();                            /* extern */
M2C_UNK initPageState(u8, M2C_UNK, s32);            /* extern */
M2C_UNK osInvalDCache(s32, M2C_UNK);                /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
extern s32 D_8006DE5C;
extern s32 D_8006DF14;
typedef union { s32 word; u8 b[4]; } W24;
extern W24 D_8006DF24;
extern s32 D_8006DF28;
extern u8 D_8006DF30;
extern s32 D_8006DF34;
extern s32 D_8006DF3C;
extern s32 D_8006DF60;
extern s32 D_8006DFA0;
extern s32 D_8006DFA4;
extern u8 D_8006DFA8;
extern s16 sPadIndex;
extern s32 D_8006DFB4;
extern s32 D_8006DFB8;
extern s32 D_8006DFD0;
extern s32 D_8006F660;
extern s32 D_80071F88;
extern s32 D_80072894;
extern s32 D_80075D70;
extern s32 D_80078DA0;
extern M2C_UNK sPadButtons;
extern u16 **D_800F2120;
extern M2C_UNK D_800F9CB0;
extern M2C_UNK D_800F9EC0;
extern M2C_UNK D_B02D1B08;
extern M2C_UNK D_B02D2B10;

/* Per-frame game-state update: when a level change is requested it clears state and loads the next level's data; otherwise it runs the normal per-frame updates. */ void updateLevelTransition(void) {
    u8 sp20[0x18];
    u8 sp38[0x18];
    u8 sp50[0x8];
    M2C_UNK *dmaSource;
    s32 dmaSize;

    dmaSource = NULL;
    if (D_8006DF28 == 1) {
        initAllRumblePaks();
        D_8006DE5C = 1;
        if ((u8) D_8006DF30 < 2U) {
            func_80021610(1);
            D_8006DF30 += 1;
            return;
        }
        D_80072894 = 0;
        memSet(&D_800F9EC0, 0, 4U);
        memSet(&D_800F9CB0, 0, 4U);
        func_80013168();
        if ((D_8006DFA4 != 0) || (D_8006DFA0 != 0)) {
            sPadIndex = 0;
            memSet(&sPadButtons, 0, 0x1000U);
            setSoundPage(D_8006DFA8);
            if (D_8006DFA0 != 0) {
                dmaSize = 0x1000;
                if (D_8006DFA8 == 1) {
                    dmaSource = &D_B02D1B08;
                } else if (D_8006DFA8 == 6) {
                    dmaSource = &D_B02D2B10;
                }
                osInvalDCache((s32) &sPadButtons, dmaSize);
                osCreateMesgQueue(sp20, (s32) sp50, 1);
                osPiStartDma(sp38, 0, 0, (s32) dmaSource, (s32) &sPadButtons, dmaSize, (s32) sp20);
                osRecvMesg(sp20, 0, 1);
            }
        }
        D_800F2120 = readControllerPorts(0);
        D_8006F660 = 0;
        D_8006DFD0 = 0;
        if (D_8006DF60 == 0) {
            loadBackgroundPak();
        } else {
            D_80071F88 = 0x64;
            osViBlack(1);
        }
        initPageState(D_8006DF24.b[3], 1, func_80027DD8());
        D_8006DF24.word = 0;
        func_80022310();
        if (D_80075D70 != 0) {
            func_80031040();
        }
        func_8000FCB4();
        func_8001A3F8();
        D_8006DF28 = 0;
        D_8006DF30 = 0;
        func_800215C4();
        D_8006DE5C = 2;
        return;
    }
    if (D_8006DF60 != 0) {
        resetParticleBuffers();
    }
    D_8006DF3C = 0;
    func_80017ED8();
    if (D_8006DF14 == 1) {
        D_8006DFB4 = D_8006DF14;
        D_80078DA0 = D_8006DFB8;
        func_80013168();
        return;
    }
    if (D_8006DF60 == 0) {
        func_8001E8E0();
    }
    drawBackgroundTiles(1, 0);
    func_8001D990();
    func_80048040(D_8006DF34);
    resetPoolUsage();
}


