#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Partial candidate from function #98784249637 in project #23; rechecked locally. */
/* adapted from similar verified C in readActorScriptCmd in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
extern void (*gActorCmdCallback)(s32, u8);

/* Steps a script cursor past one actor command (a command byte, then one or two operand bytes). For actors of type 2, calls gActorCmdCallback with the actor's id and the command. Returns the advanced cursor. */
/* Steps a script cursor past one actor command (and its operand bytes); for type-2 actors it calls gActorCmdCallback with the actor id and command. */ u8 *stepActorScriptCmd(s32 *actorData, u8 *cursor) {
    u8 cmd = *cursor++;
    if (*cursor++ & 0x80) {
        cursor++;
    }
    if ((actorData[0] & 3) == 2) {
        if (gActorCmdCallback != 0) {
            gActorCmdCallback(actorData[0x11], cmd);
        }
    }
    return cursor;
}
