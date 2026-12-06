#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent {
    u8 pad0[0x34];
    s32 shownScore;
    u8 pad38[0x36];
    u8 player;
} Ent;
typedef struct { char c[0x14]; } ScoreText;
s32 getDifficultyLevel(void);
s32 sprintf(char *, const char *, ...);
extern char D_80008840[];
extern s32 playerScores[];
extern s32 D_8007F90C[];
extern s32 D_8007F920[];
extern ScoreText D_8007F930[];

/* Refreshes one player's score text when the score changes, and grants a bonus step each time the score passes that player's next threshold. */
void updatePlayerScoreDisplay(Ent *e) {
    s32 difficulty;

    if (e->shownScore != playerScores[e->player]) {
        e->shownScore = playerScores[e->player];
        sprintf(D_8007F930[e->player].c, D_80008840, playerScores[e->player]);
        if ((u32) playerScores[e->player] > (u32) D_8007F920[e->player]) {
            D_8007F90C[e->player]++;
            difficulty = getDifficultyLevel();
            if (difficulty == 0) {
                D_8007F920[e->player] += 8000;
            } else if (difficulty == 1) {
                D_8007F920[e->player] += 12000;
            } else if (difficulty == 2) {
                D_8007F920[e->player] += 16000;
            }
        }
    }
}

