#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in readRandomizedNoteBytes in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 randomUpTo(s32 scale);

/* Reads two bytes of note data: the first is scaled by a random value and stored at arg0+0xB5, then the second is added and stored there too. Returns the data pointer past both bytes. */
/* Reads two volume data bytes: the first is randomly scaled and stored at note+0xBC, then the second is added to it and stored again. Returns the data pointer past both bytes. */ unsigned char *readRandomizedVolumeBytes(char *note, unsigned char *data) {
    int value = randomUpTo(*data++);
    note[188] = value;
    value += *data;
    note[188] = value;
    return data + 1;
}

