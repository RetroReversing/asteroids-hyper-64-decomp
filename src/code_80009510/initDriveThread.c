#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 pad[6]; } Mq;
void osCreateMesgQueue(void *, void *, s32);
void osCreateThread();
void osSetEventMesg();
void osStartThread();
extern volatile s32 sDriveThreadStarted;
extern u8 D_80083AC4[];
extern u8 sDriveSyncQueue[];
extern u8 D_80083AF0[];
extern u8 D_80084AF0[];
extern u8 D_80084AF4[];
extern u8 piMsgQueue[];
extern u8 sServiceMsgQueue[];
extern u8 D_80084D98[];
extern u8 D_80084DA0[];
extern u8 sServiceReplyQueue[];
void driveThreadMain(void *);

/* Creates the drive message queues and starts the drive thread with the given priority, once only. */ void initDriveThread(s32 priority) {
    if (sDriveThreadStarted == 0) {
        sDriveThreadStarted = 1;
        osCreateMesgQueue(piMsgQueue, D_80084AF4, 1);
        osCreateMesgQueue(sServiceMsgQueue, D_80084AF0, 1);
        osCreateMesgQueue(sServiceReplyQueue, D_80084D98, 1);
        osCreateMesgQueue(sDriveSyncQueue, D_80083AC4, 1);
        osSetEventMesg(0, sDriveSyncQueue, 1);
        osCreateThread(D_80084DA0, 0x4653, driveThreadMain, 0, D_80083AF0 + 0x1000, priority);
        osStartThread(D_80084DA0);
    }
}

