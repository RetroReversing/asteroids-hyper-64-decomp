#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
int sprintf(char *, const char *, ...);
char *strcpy(char *, const char *);
void drawFontString(u8 *text, s32 xPos, s32 yPos, f32 a3, s32 a4, s32 sheetSel, s32 centerText);
extern s32 sSlotLocked;
extern s32 D_8006DFA0;
extern u8 D_8006DFA8;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 D_800728A4;
extern u32 playerScores[];
extern u32 D_8007F900;
extern u32 D_8007F904;
extern u32 D_8007F908;
extern s32 sLevelIndex;
extern s32 D_8007F99C;
extern s32 sMarker1Enabled;
extern s32 sMarker2Enabled;
extern s32 sMarker3Enabled;
extern u8 sTwoPlayerMode;

/* Draws the round status line under the HUD: the level number in 1P, or the player who leads (or a tie) in multiplayer. */
void drawLeaderBanner(s32 textColor) {
    char text[0x100];
    s32 leader;
    u32 best;

    if (sSlotLocked == 0 && D_800728A4 == 0 && (D_8006DFA0 == 0 || D_8006DFA8 != 6)) {
        if (sTwoPlayerMode == 0) {
            sprintf(text, "LEVEL %d", sLevelIndex + 1);
            drawFontString((u8 *) text, 0x7D, 0x5A, 1.3f, textColor, 0, 0);
        } else if (D_80072804 != 0) {
            if (playerScores[0] == playerScores[1]) {
                strcpy(text, "BOTH PLAYERS EQUAL");
                drawFontString((u8 *) text, 0x50, 0x5A, 1.3f, textColor, 0, 0);
            } else if (playerScores[0] > playerScores[1]) {
                strcpy(text, "PLAYER 1 LEADS");
                drawFontString((u8 *) text, 0x5F, 0x5A, 1.3f, textColor, 0, 0);
            } else {
                strcpy(text, "PLAYER 2 LEADS");
                drawFontString((u8 *) text, 0x5F, 0x5A, 1.3f, textColor, 0, 0);
            }
        } else if (D_8007280C != 0) {
            if (D_80072808 != 0) {
                if (playerScores[0] == playerScores[1] && playerScores[0] == playerScores[2]) {
                    strcpy(text, "ALL PLAYERS EQUAL");
                    drawFontString((u8 *) text, 0x50, 0x5A, 1.3f, textColor, 0, 0);
                } else {
                    leader = 0;
                    best = 0;
                    if (D_8007F99C != 0 && playerScores[0] > best) {
                        best = playerScores[0];
                    }
                    if (sMarker1Enabled != 0 && D_8007F900 > best) {
                        leader = 1;
                        best = D_8007F900;
                    }
                    if (sMarker2Enabled != 0 && D_8007F904 > best) {
                        leader = 2;
                        best = D_8007F904;
                    }
                    sprintf(text, "PLAYER %d LEADS", leader + 1);
                    drawFontString((u8 *) text, 0x5F, 0x5A, 1.3f, textColor, 0, 0);
                }
            } else {
                if (playerScores[0] == playerScores[1] && playerScores[0] == playerScores[2] && playerScores[0] == playerScores[3]) {
                    strcpy(text, "ALL PLAYERS EQUAL");
                    drawFontString((u8 *) text, 0x50, 0x5A, 1.3f, textColor, 0, 0);
                } else {
                    leader = 0;
                    best = 0;
                    if (D_8007F99C != 0 && playerScores[0] > best) {
                        best = playerScores[0];
                    }
                    if (sMarker1Enabled != 0 && D_8007F900 > best) {
                        leader = 1;
                        best = D_8007F900;
                    }
                    if (sMarker2Enabled != 0 && D_8007F904 > best) {
                        leader = 2;
                        best = D_8007F904;
                    }
                    if (sMarker3Enabled != 0 && D_8007F908 > best) {
                        leader = 3;
                        best = D_8007F908;
                    }
                    sprintf(text, "PLAYER %d LEADS", leader + 1);
                    drawFontString((u8 *) text, 0x5F, 0x5A, 1.3f, textColor, 0, 0);
                }
            }
        }
    }
}
