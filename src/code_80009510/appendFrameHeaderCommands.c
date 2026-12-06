#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } LoadCmd;
void appendFrameSetupCommands(LoadCmd *);

/* Writes two RDP state commands into the display list, then appends the frame setup commands. */ void appendFrameHeaderCommands(LoadCmd *dlCursor, s32 unusedArg, s32 modeWord, s32 stateWord) {
    {
        LoadCmd *cmd = dlCursor++;
        cmd->w0 = 0xE1000000;
        cmd->w1 = stateWord;
        cmd = dlCursor++;
        cmd->w0 = 0xDD0007FF;
        cmd->w1 = modeWord;
    }
    appendFrameSetupCommands(dlCursor);
}

