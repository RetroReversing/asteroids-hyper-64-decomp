#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern u32 sTopScores[];
extern char sTopNames[][4];
extern u32 playerScores;
extern char sNameShiftFormat[];
extern char sDefaultInitials[];
s32 sprintf();

/* Inserts playerScores into the top-10 table if it beats an entry, shifting lower entries down; new entry gets default initials. Returns the 1-based rank, or 0 if not placed. */ s32 func_80046FAC(void)
{
    u16 index;
    u16 insertAt;
    u8 rankIndex;

    insertAt = 99;
    for (index = 0; index < 10; index++) {
        if (sTopScores[index] < playerScores) {
            for (insertAt = 9; insertAt > index; insertAt--) {
                sTopScores[insertAt] = sTopScores[insertAt - 1];
                sprintf(sTopNames[insertAt], sNameShiftFormat, sTopNames[insertAt - 1]);
            }
            sTopScores[index] = playerScores;
            sprintf(sTopNames[index], sDefaultInitials);
            rankIndex = index;
            index = 11;
        }
    }
    if (insertAt < 10) {
        return (u8)(rankIndex + 1);
    }
    return 0;
}

