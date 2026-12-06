#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    s32 active;
    s32 unk4[3];
    s32 data[7];
    s32 unk2C[6];
} MessageLogEntry;

extern MessageLogEntry sMessageLog[];
extern s32 sMessageLogTaken;

/* Takes message log entry `index` if it is active: copies its seven data words into dst[4..10],
   sets sMessageLogTaken and returns 1; otherwise returns 0. */
s32 takeMessageLogEntry(s32 *dst, s32 index) {
    MessageLogEntry *log = sMessageLog;
    MessageLogEntry *entry;

    entry = &log[index];

    if (entry->active != 0) {
        dst[4] = entry->data[0];
        dst[5] = entry->data[1];
        dst[6] = entry->data[2];
        dst[7] = entry->data[3];
        dst[8] = entry->data[4];
        dst[9] = entry->data[5];
        dst[10] = entry->data[6];
        sMessageLogTaken = 1;
        return 1;
    }
    return 0;
}
