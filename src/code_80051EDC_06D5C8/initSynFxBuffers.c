#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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

s32 alHeapDBAlloc();
s32 initAudioUnit();
s32 loadSynFxParams();
s32 getMaxSynFxParamValue();
s32 getMaxSynFxParamCount();
extern s32 D_800FD900;
extern s32 D_800FD904;
extern s32 D_800FD908;
extern s32 D_800FD90C;
extern s32 D_800FD910;
extern s32 D_800FD914;
extern s32 alFxPull;
extern s32 setFxParamIfMode;
extern s32 alFxParamHdl;

/* Sets up the synth FX unit and allocates its six parameter buffers from the audio heap, then initialises the synth's FX state. */ void initSynFxBuffers(void *fx, void *synth, s32 heap) {
    initAudioUnit(fx, 0, &setFxParamIfMode, 5);
    M2C_FIELD(fx, s32 **, 4) = &alFxPull;
    M2C_FIELD(fx, s32 **, 0x28) = &alFxParamHdl;
    D_800FD900 = alHeapDBAlloc(0, 0, heap, getMaxSynFxParamValue(), 0x28);
    D_800FD904 = alHeapDBAlloc(0, 0, heap, getMaxSynFxParamCount(), 2);
    D_800FD908 = alHeapDBAlloc(0, 0, heap, 1, 0x34);
    D_800FD90C = alHeapDBAlloc(0, 0, heap, 1, 0x20);
    D_800FD910 = alHeapDBAlloc(0, 0, heap, 1, 0x30);
    D_800FD914 = alHeapDBAlloc(0, 0, heap, 1, 8);
    loadSynFxParams(M2C_FIELD(synth, s32 *, 0x20));
}

