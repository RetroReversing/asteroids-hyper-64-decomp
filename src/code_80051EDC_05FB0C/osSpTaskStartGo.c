#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to osSpTaskStartGo in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D12C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B9CEC in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C324C in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osSpDeviceBusy(void);
void writeSpStatus(u32 value);

/* Starts the RSP: waits until it is no longer halted or busy, then writes 0x125 to SP_STATUS. */
/* Starts the RSP: waits while the SP device is busy, then writes 0x125 (start) to SP_STATUS via writeSpStatus. */ void osSpTaskStartGo(void) {
    do {

    } while (__osSpDeviceBusy() != 0);
    writeSpStatus(0x125);
}

