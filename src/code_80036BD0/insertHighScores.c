#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern u32 sHighScores[];
extern char sHighScoreNames[][4];
extern u32 playerScores[];
extern char sNameShiftFormat[];
extern char sDefaultInitials[];
s32 sprintf();

/* Inserts both players' scores into the high score table, shifting lower entries down and recording each player's rank in placement[]. Returns a packed rank value: player 2's rank in the high nibble and player 1's in the low nibble, both 1-based. */
s32 insertHighScores(void)
{
    s8 placement[2];
    u16 player;
    u16 slot;
    u16 shift;

    do { } while (0);
    placement[0] = -1;
    placement[1] = -1;
    for (player = 0; player < 2; player++) {
        for (slot = 0; slot < 10; slot++) {
            if (sHighScores[slot] < playerScores[player]) {
                for (shift = 9; shift > slot; shift--) {
                    sHighScores[shift] = sHighScores[shift - 1];
                    sprintf(sHighScoreNames[shift], sNameShiftFormat, sHighScoreNames[shift - 1]);
                }
                sHighScores[slot] = playerScores[player];
                sprintf(sHighScoreNames[slot], sDefaultInitials);
                placement[player] = slot;
                slot = 11;
            }
        }
    }
    if (playerScores[0] < playerScores[1]) {
        placement[0]++;
        if (placement[0] <= 0) {
            return (((u8) placement[1] + 1) << 4) & 0xF0;
        }
    }
    return (u8) (((u8) placement[1] + 1) << 4) | (placement[0] + 1);
}
