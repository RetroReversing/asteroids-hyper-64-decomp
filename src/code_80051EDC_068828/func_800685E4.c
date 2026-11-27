#include "common_local_source_103079216235.h"

/* Partial candidate from function #98784249637 in project #23; rechecked locally. */
/* adapted from similar verified C in readActorScriptCmd in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
extern void (*D_800FD8C0)(s32, u8);

/* Steps a script cursor past one actor command (a command byte, then one or two operand bytes). For actors of type 2, calls D_800FD8C0 with the actor's id and the command. Returns the advanced cursor. */
u8 *func_800685E4(s32 *actor, u8 *p) {
    u8 cmd = *p++;
    if (*p++ & 0x80) {
        p++;
    }
    if ((actor[0] & 3) == 2) {
        if (D_800FD8C0 != 0) {
            D_800FD8C0(actor[0x11], cmd);
        }
    }
    return p;
}
