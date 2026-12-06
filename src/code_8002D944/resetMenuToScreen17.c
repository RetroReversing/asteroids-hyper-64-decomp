#include "common_local_source_103079215397.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern s32 sMenuSelection;
extern s32 sMenuScreen;
extern s32 sMenuPendingFlag;

/* Switches the menu to screen 0x11, clears the selection to the first row, and sets the pending flag. */ void resetMenuToScreen17(void) {
    sMenuPendingFlag = 1;
    sMenuScreen = 0x11;
    sMenuSelection = 0;
}
