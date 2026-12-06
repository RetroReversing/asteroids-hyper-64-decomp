#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to appendFilterCommands in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to appendFilterCommands in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();

/* Appends the audio filter command words for one buffer to cmdList, clears the pending flag at +0x2C, and returns the pointer past the written words. */ void *appendFilterCommands(void *fx, s32 bufAddr, s32 count, void *cmdList)
{
    s32 *cmd;
    u16 addr16;
    s32 addrWord;
    void *next;

    addr16 = bufAddr;
    cmd = cmdList;
    cmd[0] = addr16 | 0x08000000;
    addrWord = (addr16 << 0x10) | ((count << 1) & 0xFFFF);
    cmd[1] = addrWord;
    cmd[2] = 0x0B000020;
    cmd[3] = osVirtualToPhysical((char *) fx + 8, addrWord, (count << 1) & 0xFFFF);
    next = cmd + 6;
    cmd[4] = (((*((u8 *) fx + 0x2F)) << 0x10) | 0x0E000000) | *((u16 *) ((char *) fx + 2));
    cmd[5] = osVirtualToPhysical(*((s32 *) ((char *) fx + 0x28)));
    *((s32 *) ((char *) fx + 0x2C)) = 0;
    return next;
}

