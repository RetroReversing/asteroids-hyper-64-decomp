#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern u16 sPortButtons[];
extern u16 *sPadData[];
extern s32 sPadConnected[];
extern s32 sPfsMessageQueue;
extern s32 sContReadData;
s32 osContStartReadData(void *);
s32 osRecvMesg(void *, s32, s32);
void osContGetReadData(void *);
/* Reads the controllers and copies the first button word of each connected port into sPortButtons; returns the per-port pad data pointers. */ u16 **readControllerPorts(void) {
    s32 i;
    u16 buttons;
    u16 v;
    u16 *padData;
    u16 *dst;
    u16 **src;
    s32 *connected;
    osContStartReadData(&sPfsMessageQueue);
    osRecvMesg(&sPfsMessageQueue, 0, 1);
    osContGetReadData(&sContReadData);
    i = 0;
    dst = sPortButtons;
    src = sPadData;
    connected = sPadConnected;
    for (; i < 4; i++) {
        if (*connected != 0) {
            padData = *src;
            buttons = *padData;
            if (connected && src && padData) { *dst = buttons; } else { *dst = buttons; }
        }
        dst++;
        src++;
        connected++;
    }
    return sPadData;
}

