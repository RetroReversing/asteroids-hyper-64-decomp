#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    s32 active;
    s8 kind;
    s8 unk5;
    s8 pad6[2];
    s32 unk8[2];
    s32 data[7];
    s32 unk2C[6];
} MessageLogEntry;

extern MessageLogEntry sMessageLog[];
extern s32 *D_8006E0F0;
extern s32 D_8006E0F4;
extern s32 D_800728C8;
extern s32 sMessageLogIndex;
extern s8 D_800728D0;

/* Starts a new message log entry: copies seven words from the source block D_8006E0F0 (words 4..10)
   into the entry at D_8006E0F4 and marks it inactive. */
void startMessageLogEntry(void) {
    D_800728C8 = 1;
    D_800728D0 = 0;
    sMessageLogIndex = D_8006E0F4;
    sMessageLog[sMessageLogIndex].kind = 0x41;
    sMessageLog[sMessageLogIndex].unk5 = 0;
    sMessageLog[sMessageLogIndex].data[0] = D_8006E0F0[4];
    sMessageLog[sMessageLogIndex].data[1] = D_8006E0F0[5];
    sMessageLog[sMessageLogIndex].data[2] = D_8006E0F0[6];
    sMessageLog[sMessageLogIndex].data[3] = D_8006E0F0[7];
    sMessageLog[sMessageLogIndex].data[4] = D_8006E0F0[8];
    sMessageLog[sMessageLogIndex].data[5] = D_8006E0F0[9];
    sMessageLog[sMessageLogIndex].data[6] = D_8006E0F0[10];
    sMessageLog[sMessageLogIndex].active = 0;
}
