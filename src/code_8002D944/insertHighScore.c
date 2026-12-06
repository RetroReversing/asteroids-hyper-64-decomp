#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef char Name[4];
extern s32 sSlotLocked;
extern s32 sNewScoreRank;
extern Name sHighScoreNamesMain[];
extern s32 sHighScoresMain[];
extern Name sHighScoreNamesAlt[];
extern s32 sHighScoresAlt[];
s32 sprintf(char *, const char *, ...);
char *strcpy(char *, const char *);

/* Inserts a score into the top-10 table (the alt table when sSlotLocked is set), shifting lower
 * entries down and giving the new entry the name "A". Returns its rank, or -1 if it did not
 * make the table. */
s8 insertHighScore(s32 score) {
    u16 j;
    s8 rank = -1;
    u32 i = 0;

    if (sSlotLocked != 0) {
        for (; i < 10; i++) {
            if (sHighScoresAlt[i] < score) {
                for (j = 9; i < j; j--) {
                    sHighScoresAlt[j] = sHighScoresAlt[j - 1];
                    sprintf(sHighScoreNamesAlt[j], "%s", sHighScoreNamesAlt[j - 1]);
                }
                rank = i;
                sNewScoreRank = i;
                sHighScoresAlt[i] = score;
                strcpy(sHighScoreNamesAlt[i], "A  ");
                i = 11;
            }
        }
    } else {
        for (; i < 10; i++) {
            if (sHighScoresMain[i] < score) {
                for (j = 9; i < j; j--) {
                    sHighScoresMain[j] = sHighScoresMain[j - 1];
                    sprintf(sHighScoreNamesMain[j], "%s", sHighScoreNamesMain[j - 1]);
                }
                rank = i;
                sNewScoreRank = i;
                sHighScoresMain[i] = score;
                strcpy(sHighScoreNamesMain[i], "A  ");
                i = 11;
            }
        }
    }
    return rank;
}
