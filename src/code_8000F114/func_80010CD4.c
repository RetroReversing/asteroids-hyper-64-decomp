#include "common_local_source_103079215189.h"

extern char sPfsPaks[];
extern s32 D_800F9050[];
s32 __osMotorAccess(void *, s32);
s32 initControllerPaks(s32);

void func_80010CD4(void) {
    void *temp_s0_1;
    void *temp_s0_2;
    void *temp_s1;

    initControllerPaks(0);
    __osMotorAccess(sPfsPaks, 0);
    __osMotorAccess(sPfsPaks, 0);
    __osMotorAccess(sPfsPaks, 0);
    temp_s0_1 = sPfsPaks + 0x68;
    __osMotorAccess(temp_s0_1, 0);
    __osMotorAccess(temp_s0_1, 0);
    __osMotorAccess(temp_s0_1, 0);
    temp_s0_2 = sPfsPaks + 0xD0;
    __osMotorAccess(temp_s0_2, 0);
    __osMotorAccess(temp_s0_2, 0);
    __osMotorAccess(temp_s0_2, 0);
    temp_s1 = sPfsPaks + 0x138;
    __osMotorAccess(temp_s1, 0);
    __osMotorAccess(temp_s1, 0);
    __osMotorAccess(temp_s1, 0);
    D_800F9050[0] = 2;
    D_800F9050[1] = 2;
    D_800F9050[2] = 2;
    D_800F9050[3] = 2;
}
