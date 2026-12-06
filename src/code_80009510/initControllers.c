#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errnum; } OSContPad;
typedef struct { u16 type; u8 status; u8 errnum; } OSContStatus;
void osCreateMesgQueue(void *, void *, s32);
void osSetEventMesg(s32, void *, void *);
s32 osContInit(void *, u8 *, OSContStatus *);
s32 initPakDevices(s32);
extern s32 sPfsMessageQueue;
extern u8 D_800F0F08[];
extern u16 D_8006DEC0[];
extern u16 D_8006DEC8[];
extern s32 sStateCounter;
extern u16 *sPadData[];
extern u16 *D_800F0EE8[];
extern OSContStatus D_800F0EF8[];
extern u8 D_800F0F0C[];
extern s32 sPadConnected[];
extern u8 D_800F10C0[];
extern u8 sPakReady[];
extern u8 sRumbleReady[];
extern OSContPad sContReadData[];
extern OSContPad D_800F0ED0[];

/* Initialises the controller message queue and pad state, then records each connected controller up to maxPads. */
s32 initControllers(s32 maxPads)
{
    u8 connectedMask;
    s32 i;

    osCreateMesgQueue(&sPfsMessageQueue, D_800F0F08, 1);
    osSetEventMesg(5, &sPfsMessageQueue, 0);
    osContInit(&sPfsMessageQueue, &connectedMask, D_800F0EF8);
    for (i = 0; i < 4; i++) {
        sPadData[i] = D_8006DEC0;
        D_800F0EE8[i] = D_8006DEC8;
        sRumbleReady[i] = 0;
        sPakReady[i] = 0;
        sPadConnected[i] = 0;
        D_800F0F0C[i] = 0;
        D_800F10C0[i] = 0;
    }
    initPakDevices(0);
    for (i = 0; i < 4; i++) {
        if (((connectedMask >> i) & 1) && !(D_800F0EF8[i].errnum & 8)) {
            D_800F10C0[sStateCounter] = i;
            sPadConnected[sStateCounter] = 1;
            sPadData[sStateCounter] = (u16 *) &sContReadData[i];
            D_800F0EE8[sStateCounter] = (u16 *) &D_800F0ED0[i];
            sStateCounter++;
            D_800F0F0C[i] = 1;
            if (sStateCounter == maxPads) {
                return sStateCounter;
            }
        }
    }
    return sStateCounter;
}
