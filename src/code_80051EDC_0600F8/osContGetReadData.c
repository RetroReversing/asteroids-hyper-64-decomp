#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to osContGetReadData in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno; } OSContPad;
typedef struct { u8 dummy; u8 txsize; u8 rxsize; u8 cmd; u16 button; s8 stick_x; s8 stick_y; } __OSContReadFormat;
typedef struct { u32 ramarray[15]; u32 pifstatus; } OSPifRam;
extern OSPifRam D_800FAE20;
extern u8 gNumControllers;

/* Copies the button and stick state of each controller out of the PIF RAM read buffer.
 * Channels whose status nibble reports an error are skipped and keep their old values. */
/* Copies each controller's button and stick state out of the PIF RAM read buffer; channels with an error status are skipped and keep their old values. */ void osContGetReadData(OSContPad *pad) {
    u8 *readPtr = (u8 *)D_800FAE20.ramarray;
    __OSContReadFormat response;
    int i;

    for (i = 0; i < gNumControllers; i++, readPtr += sizeof(__OSContReadFormat), pad++) {
        response = *(__OSContReadFormat *)readPtr;
        pad->errno = ((response.rxsize & 0xC0) >> 4);

        if (pad->errno != 0) {
            continue;
        }

        pad->button = response.button;
        pad->stick_x = response.stick_x;
        pad->stick_y = response.stick_y;
    }
}

