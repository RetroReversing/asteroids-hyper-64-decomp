#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 buildAndSendGfxTask(void *);
void initAllRumblePaks(void);
void initAudioScheduler(void);
s32 osRecvMesg(void *, void *, s32);
void osViBlack(s32);
void osViSetYScale(f32);
s32 resetRspPc(void);
s32 setScreenMode(s32, s16, s16);
void stopAllVoicesAndWait(void);
void unloadSlotAssets(void);
extern u32 sFrameBufferIndex;
extern u32 sMaxFramesInFlight;
extern s32 sResetRequested;
extern s32 D_8006DE64;
extern s32 D_8006DF14;
extern s32 D_80071F88;
extern s32 D_800834BC;
extern char D_8008F630[];
extern char D_80091BA0[];
extern s32 sMenuPendingFlag;
extern s32 sSlotActionPending;
extern s32 sSlotLocked;

/* Graphics message thread: a frame request (msg 1) starts a render task if fewer than sMaxFramesInFlight
   are pending; a completion (msg 2) drops the pending count and finishes any queued screen-mode change;
   msg 4 is a full reset (unload assets, stop audio, reset the RSP). */
void gfxMessageThread(void *arg) {
    s16 *msg;
    u32 pending;
    u32 frame;

    frame = 0;
    pending = 0;
    msg = NULL;
    initAudioScheduler();
    for (;;) {
        osRecvMesg(D_8008F630, &msg, 1);
        switch (*msg) {
        case 1:
            if (D_800834BC != 0) {
                sResetRequested = 1;
                unloadSlotAssets();
                stopAllVoicesAndWait();
                initAllRumblePaks();
                osViSetYScale(1.0f);
                osViBlack(1);
                while (resetRspPc() != 0) {
                }
            } else if (pending < sMaxFramesInFlight && sResetRequested == 0 && D_8006DE64 == 0 && sMenuPendingFlag == 0
                       && sSlotActionPending == 0) {
                if (buildAndSendGfxTask(D_80091BA0 + frame * 0x27170) != 0) {
                    pending++;
                    frame ^= 1;
                }
                sFrameBufferIndex = frame;
            }
            break;
        case 2:
            pending--;
            if (pending == 0) {
                D_8006DE64 = 0;
            }
            if (sMenuPendingFlag != 0 && pending == 0) {
                if (sSlotLocked == 0) {
                    unloadSlotAssets();
                    setScreenMode(0, 0x280, 0x1E0);
                    osViBlack(1);
                    D_80071F88 = 0x64;
                    sMenuPendingFlag = 0;
                    D_8006DF14 = 1;
                    sSlotLocked = 1;
                    sMaxFramesInFlight = 2;
                }
            } else if (sSlotActionPending != 0 && pending == 0) {
                if (sSlotLocked == 1) {
                    setScreenMode(0, 0x140, 0xF0);
                    osViBlack(1);
                    D_80071F88 = 0x64;
                    sSlotActionPending = 0;
                    D_8006DF14 = 1;
                    sSlotLocked = 0;
                    sMaxFramesInFlight = 2;
                }
            }
            break;
        case 4:
            sResetRequested = 1;
            unloadSlotAssets();
            stopAllVoicesAndWait();
            initAllRumblePaks();
            osViSetYScale(1.0f);
            osViBlack(1);
            while (resetRspPc() != 0) {
            }
            break;
        }
    }
}
