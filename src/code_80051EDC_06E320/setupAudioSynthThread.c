#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008B470 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80068930 in Gex 3 Deep Cover Gec (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80099C30 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in initAudioDriver in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Cfg908D0 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u8 pad10[0x28 - 0x10];
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
} Cfg908D0;
typedef struct A908D0 {
    s32 a;
    s32 b;
    s32 c;
} A908D0;
typedef struct B908D0 {
    s32 a;
    s32 b;
    s32 c;
    s8 d;
    s32 e;
    s32 f;
} B908D0;
typedef struct C908D0 {
    s32 p;
    s32 q;
} C908D0;

s32 initAudioSynthOnce(void *, A908D0 *);
s32 initDmaPool(s32, s32);
s32 calcAudioBufferSize(s32, s32, s32, s32);
s32 musIntMemMalloc(s32);
s32 getAudioHeapPtr(void);
s32 osAiSetFrequency(s32);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(void *);
void audioThreadLoop(void *);
extern char D_800FDA00[];
extern s32 D_800FDBB0;
extern C908D0 *audioBufs;
extern s32 audioCmdList;
extern char gAudioSynth[];

/* Sets up the audio driver from its config: allocates synth pools and sample buffers, sets the AI frequency, then creates and starts the audio thread. */ /* Sets up the audio driver from its config: allocates the synth memory pools and sample buffers, sets the AI frequency, then creates and starts the audio thread. */ void setupAudioSynthThread(Cfg908D0 *config, s32 arg1, s8 arg2) {
    A908D0 a;
    B908D0 b;
    s32 bufLen;
    u32 i;

    a.a = a.b = config->f4;
    a.c = config->f28;
    b.a = initDmaPool(config->f38, config->f3C);
    b.d = arg2;
    b.c = osAiSetFrequency(config->f2C);
    b.b = getAudioHeapPtr();
    initAudioSynthOnce(gAudioSynth, &a);
    bufLen = calcAudioBufferSize(config->f34, b.c, arg1, 30);
    audioCmdList = musIntMemMalloc(config->f30 * 8);
    audioBufs = (C908D0 *)musIntMemMalloc(0x18);
    for (i = 0; i < 3; i++) {
        audioBufs[i].p = musIntMemMalloc(bufLen * 4);
    }
    D_800FDBB0 = musIntMemMalloc(0x2000);
    osCreateThread(D_800FDA00, 3, audioThreadLoop, 0, (void *)(D_800FDBB0 + 0x2000), config->fC);
    osStartThread(D_800FDA00);
}

