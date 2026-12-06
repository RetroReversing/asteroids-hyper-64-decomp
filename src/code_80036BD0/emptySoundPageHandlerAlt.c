#include "common.h"

/* identical to emptySoundPageHandler (matched), with its names changed by decompdecomp */
/* Does nothing; a placeholder sound-page handler entry in a dispatch table. The 16-byte buffer is needed to match the frame. */ void emptySoundPageHandlerAlt(void) {
    char buf[0x10];
}
