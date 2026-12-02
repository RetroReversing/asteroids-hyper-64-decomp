#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8008B5A8 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081308 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099D68 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in audioThreadLoop in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct { u32 w0, w1; } Acmd;
typedef struct {
    Acmd *list;
    s32 size;
    void *a;
    void *b;
} AudMsg;
typedef struct {
    void (*init)(void);
    void (*wait)(void);
    void (*rdbSend)(AudMsg *);
} AudFuncs;
typedef struct {
    s32 addr;
    s32 len;
} AudBuf;
void audioDmaStart(s32, s32);
Acmd *alAudioFrame(Acmd *, s32 *, s32, s32);
void dmaCacheSweep(void);
s32 getAudioBufferSpace(u32);
u32 readAiLength(void);
s32 readAiStatus(void);
s32 osVirtualToPhysical(s32);
extern u8 D_80055D60[];
extern u8 D_80081880[];
extern AudFuncs *audioDriver;
extern AudBuf *audioLastBuf;
extern AudBuf *audioBufs;
extern Acmd *audioCmdList;

/* Audio thread main loop: waits for each retrace, builds one audio frame of ALIST commands into a rotating buffer, DMAs the previous buffer and sends the new command list to the RSP. */
/* Audio thread main loop: waits for each retrace, builds one audio frame of ALIST commands into a rotating buffer, DMAs the previous buffer and sends the new command list to the RSP. */ void audioThreadLoop(void) {
    AudMsg audMsg;
    s32 cmdBytes;
    u32 bufIndex;
    s32 audStatus;
    u32 frameLen;
    AudBuf *outBuf;
    Acmd *cmdListEnd;

    audMsg.list = audioCmdList;
    audMsg.a = D_80055D60;
    audMsg.b = D_80081880;
    bufIndex = 0;
    audioDriver->init();
    for (;;) {
        do {
            audioDriver->wait();
            audStatus = readAiStatus();
            frameLen = readAiLength() >> 2;
        } while (audStatus & 0x80000000);
        dmaCacheSweep();
        if (audioLastBuf != NULL && cmdBytes != 0) {
            audioDmaStart(audioLastBuf->addr, audioLastBuf->len << 2);
        }
        outBuf = &audioBufs[bufIndex];
        outBuf->len = getAudioBufferSpace(frameLen);
        cmdListEnd = alAudioFrame(audioCmdList, &cmdBytes, osVirtualToPhysical(outBuf->addr), outBuf->len);
        if (cmdBytes != 0) {
            audMsg.size = (cmdListEnd - audioCmdList) * sizeof(Acmd);
            audioDriver->rdbSend(&audMsg);
            audioLastBuf = outBuf;
        }
        bufIndex = (bufIndex + 1) % 3;
    }
}
