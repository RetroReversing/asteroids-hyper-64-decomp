#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern char sPfsPaks[];
extern s32 sRumbleCmdState[];
s32 __osMotorAccess(void *, s32);
s32 initControllerPaks(s32);

/* Initialises the controller Paks, then turns off the rumble motor on all four slots and marks each slot as ready. */ void initAllRumblePaks(void) {
    void *pak1;
    void *pak2;
    void *pak3;

    initControllerPaks(0);
    __osMotorAccess(sPfsPaks, 0);
    __osMotorAccess(sPfsPaks, 0);
    __osMotorAccess(sPfsPaks, 0);
    pak1 = sPfsPaks + 0x68;
    __osMotorAccess(pak1, 0);
    __osMotorAccess(pak1, 0);
    __osMotorAccess(pak1, 0);
    pak2 = sPfsPaks + 0xD0;
    __osMotorAccess(pak2, 0);
    __osMotorAccess(pak2, 0);
    __osMotorAccess(pak2, 0);
    pak3 = sPfsPaks + 0x138;
    __osMotorAccess(pak3, 0);
    __osMotorAccess(pak3, 0);
    __osMotorAccess(pak3, 0);
    sRumbleCmdState[0] = 2;
    sRumbleCmdState[1] = 2;
    sRumbleCmdState[2] = 2;
    sRumbleCmdState[3] = 2;
}

