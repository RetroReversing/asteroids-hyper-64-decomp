#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 initAudioUnit();
extern s32 alSavePull;
extern s32 alSaveParam;

/* Initializes a new audio save object: sets up the pull and param state with initAudioUnit, then clears its first field and sets its second to 1. */
void alSaveNew(void *save) {
    initAudioUnit(save, &alSavePull, &alSaveParam, 3);
    *(s32 *)((s8 *)save + 0x14) = 0;
    *(s32 *)((s8 *)save + 0x18) = 1;
}
