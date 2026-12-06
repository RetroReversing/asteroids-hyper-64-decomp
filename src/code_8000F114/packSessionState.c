#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 D_80078DC4;
extern s32 D_8007F90C;
extern s32 playerScores[];
extern s32 sLevelIndex;
extern s32 sSoundPage;
s32 getPageStartValue(void);
s32 getDifficultyLevel(void);

/* Packs seven session words into save[4..10]: a counter, player 1's score, sound page, level index,
   a counter, the page start value and the difficulty level. */
void packSessionState(s32 *save) {
    save[4] = D_8007F90C;
    save[5] = playerScores[0];
    save[6] = sSoundPage;
    save[7] = sLevelIndex;
    save[8] = D_80078DC4;
    save[9] = getPageStartValue();
    save[10] = getDifficultyLevel();
}
