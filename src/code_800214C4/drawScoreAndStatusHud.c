#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } ScoreGfx;
typedef struct { f32 x, y, z; } ScoreVec;
typedef struct { char s[3]; } ScoreColor;
typedef struct { char s[6]; } LaserLabel;
typedef struct { char s[7]; } ThrustLabel;
typedef struct { char s[9]; } ReverseLabel;
typedef union { char text[256]; LaserLabel laser; ThrustLabel thrust; ReverseLabel reverse; } ScoreText;
extern ScoreGfx *gDisplayListPtr;
extern ScoreColor D_800036D8;
extern ScoreVec D_80003784, D_80003790;
extern char D_8000379C[];
extern LaserLabel D_800037A4;
extern ThrustLabel D_800037AC;
extern ReverseLabel D_800037B4;
extern f32 D_800037C0, D_800037C4, D_800037C8, D_800037CC;
extern s32 sSlotLocked, D_8006DFA0, D_80072804, D_80072808, D_8007280C, D_8007FC90;
extern s32 D_8007F99C[];
extern u8 D_8006DFA8, sTwoPlayerMode;
extern u32 sHighScoresAlt, playerScores, D_8007F900, D_8007F904, D_8007F908;
extern s32 sFireCooldownActive, sActionPressPending, sAltEntryCooldownActive, sEntryCooldownActive;
extern s32 sEntryPendingFlag, sAltEntryCooldown, sAltCooldownActive, sAltEntryPendingFlag;
extern s32 sThirdEntryCooldown, sCooldownActive, sPendingEntryLatch;
extern void memSet(void *, s32, s32);
extern void buildPositionMatrix(f32 *, f32 *, f32 *);
extern void loadModelViewMatrix(s32);
extern void drawTextString(s32, char *, ScoreVec *);
extern void drawFontString(char *, s32, s32, f32, char *, s32, s32);
extern int sprintf(char *, const char *, ...);
#define DRAW(text, x, y) drawFontString(text, x, y, 1.3f, color.s, 0, 0)
#define LASER(x, y) do { __builtin_strcpy(msg.text, "LASER"); DRAW(msg.text, x, y); } while (0)
#define THRUST(x, y) do { __builtin_strcpy(msg.text, "THRUST"); DRAW(msg.text, x, y); } while (0)
#define REVERSE(x, y) do { __builtin_strcpy(msg.text, "REVERSED"); DRAW(msg.text, x, y); } while (0)

/* Draws the score HUD and the LASER / THRUST / REVERSED status labels into the display list. */
void drawScoreAndStatusHud(void) {
    ScoreColor color;
    ScoreText msg;
    ScoreVec rotation, position, scale;
    char score[256];
    s32 x, y;
    u32 high;
    f32 textY, textZ;
    ScoreGfx *p, *p1, *p2, *p3, *p4;

    if (D_8006DFA0 && D_8006DFA8 == 6) return;
    color = D_800036D8;
    if (sSlotLocked) {
        p = gDisplayListPtr++;
        p->w0 = 0xD9C0F9FB;
        p->w1 = 0;
        p = gDisplayListPtr++;
        p->w0 = 0xFCFFFFFF;
        p->w1 = 0xFFFDF6FB;
        p = gDisplayListPtr++;
        p->w0 = 0xE200001C;
        p->w1 = 0x507248;
        p = gDisplayListPtr++;
        p->w0 = 0xFA000000;
        p->w1 = 0x505050FF;
        p = gDisplayListPtr++;
        p->w0 = 0xE7000000;
        p->w1 = 0;
        memSet(&rotation, 0, sizeof(rotation));
        position = D_80003784;
        scale = D_80003790;
        buildPositionMatrix(&rotation.x, &position.x, &scale.x);
        loadModelViewMatrix(0);
        sprintf(msg.text, D_8000379C, playerScores);
        position.x = -205.0f;
        position.y = 180.0f;
        position.z = -200.0f;
        drawTextString(0, msg.text, &position);
        sprintf(msg.text, D_8000379C, sHighScoresAlt < playerScores ? playerScores : sHighScoresAlt);
        position.y = 180.0f;
        position.z = -200.0f;
        position.x = -40.0f;
        drawTextString(0, msg.text, &position);
        return;
    }
    if (!sTwoPlayerMode || D_8007F99C[0]) {
        sprintf(msg.text, D_8000379C, playerScores);
        DRAW(msg.text, 30, 17);
    }
    if (sTwoPlayerMode == 1) {
        if (D_80072804) {
            sprintf(score, D_8000379C, D_8007F900);
            DRAW(score, 232, 17);
        } else if (D_8007280C) {
            if (D_8007F99C[1]) {
                sprintf(score, D_8000379C, D_8007F900);
                DRAW(score, 232, 17);
            }
            if (D_8007F99C[2]) {
                sprintf(score, D_8000379C, D_8007F904);
                DRAW(score, 30, 220);
            }
            if (!D_80072808 && D_8007F99C[3]) {
                sprintf(score, D_8000379C, D_8007F908);
                DRAW(score, 232, 220);
            }
        }
    }
    if (!sTwoPlayerMode) {
        if (D_8006DFA0 && D_8006DFA8 == 6) return;
        if (D_8007FC90) LASER(30, 90);
        if (sFireCooldownActive) THRUST(30, 100);
        if (sActionPressPending) REVERSE(30, 110);
    } else {
        if (D_8007FC90) LASER(25, 40);
        if (sFireCooldownActive) THRUST(25, 50);
        if (sActionPressPending) REVERSE(25, 60);
        if (sAltEntryCooldownActive) LASER(255, 40);
        if (sEntryCooldownActive) THRUST(245, 50);
        if (sEntryPendingFlag) REVERSE(225, 60);
        if (sAltEntryCooldown) LASER(25, 200);
        if (sAltCooldownActive) THRUST(25, 190);
        if (sAltEntryPendingFlag) REVERSE(25, 180);
        if (sThirdEntryCooldown) LASER(255, 200);
        if (sCooldownActive) THRUST(245, 190);
        if (sPendingEntryLatch) REVERSE(225, 180);
    }
}

