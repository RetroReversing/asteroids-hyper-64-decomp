#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 __osMotorAccess(void *, s32);
s32 osRecvMesg(void *, void *, s32);
extern u8 sRumbleMsgQueue[];
extern s32 sRumbleActive[];
extern u8 sPfsPaks[];
typedef struct { u8 pad[0x68]; } PfsSlot;
typedef struct { s16 type; s32 channel; } RumbleMsg;

/* Rumble thread loop: waits for a message per channel, then turns that pak's motor on (type 1) or off (type 2) and records the state in sRumbleActive. */ void rumbleThreadMain(void) {
    RumbleMsg *msg;
    s16 type;
    s32 channel;

    for (;;) {
        osRecvMesg(&sRumbleMsgQueue, &msg, 1);
        type = msg->type;
        channel = msg->channel;
        switch (type) {
        case 1:
            if (__osMotorAccess(&((PfsSlot *)sPfsPaks)[channel], 1) == 0) {
                sRumbleActive[channel] = type;
            }
            break;
        case 2:
            if (__osMotorAccess(&((PfsSlot *)sPfsPaks)[channel], 0) == 0) {
                sRumbleActive[channel] = 0;
            }
            break;
        }
    }
}

