#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent {
    s16 x;
    s16 y;
    s16 unk4;
    s16 velX;
    s16 velY;
    s16 unkA;
    s16 scaleX;
    s16 scaleY;
    s16 scaleZ;
    u8 pad12[0x26];
    s32 unk38;
    u8 pad3C[0xC];
    struct Ent *child;
    struct Ent *parent;
    u8 pad50[0x1A];
    u16 unk6A;
    u8 pad6C[2];
    u8 player;
    u8 pad6F[2];
    u8 colR;
    u8 colG;
    u8 colB;
    u8 unk74;
    u8 unk75;
    u8 unk76;
    u8 unk77;
    u8 state;
    u8 pad79[7];
    u32 flags;
    u8 unk84;
} Ent;

u8 getPageStartValue(void);
u8 getSessionFlag1(void);
Ent *allocEntity(void);
s32 sprintf(char *, const char *, ...);
extern char D_80008840[];
extern s32 playerScores[];
extern s32 D_8007F90C[];
typedef struct { char c[0x14]; } ScoreText;
extern ScoreText D_8007F930[];
extern u16 D_8007FC34[];

/* Sets up one player's HUD: formats the score text, places the player's entity, spawns a child icon entity and two label/counter entities for the player. */ void initPlayerHud(Ent *playerEnt) {
    Ent *iconEnt;
    Ent *labelEnt;
    Ent *counterEnt;
    u8 iconMode;
    s32 tmp;

    sprintf(D_8007F930[playerEnt->player].c, D_80008840, playerScores[playerEnt->player]);
    if (playerEnt->player == 0) {
        playerEnt->x = -15000;
        playerEnt->y = -8000;
        playerEnt->unk75 = 9;
    } else {
        playerEnt->x = 11000;
        playerEnt->y = -8000;
        playerEnt->unk75 = 9;
    }
    if (playerEnt->player == 0) {
        playerEnt->x = -14000;
        playerEnt->y = -8000;
        playerEnt->unk75 = 9;
    } else {
        playerEnt->x = 14800;
        playerEnt->y = -8000;
        playerEnt->unk75 = 9;
    }
    playerEnt->unk38 = D_8007F90C[playerEnt->player];

    iconEnt = allocEntity();
    if (iconEnt != 0) {
        iconEnt->velX = 0;
        iconEnt->velY = 0;
        iconEnt->flags = 0x410;
        iconEnt->parent = playerEnt;
        iconEnt->unk75 = playerEnt->unk75;
        playerEnt->child = iconEnt;
        iconEnt->unk6A = D_8007FC34[playerEnt->player];
        iconEnt->unk77 = playerEnt->player;
        iconEnt->unk74 = 1;
        iconEnt->colR = iconEnt->colG = iconEnt->colB = 0xFF;
        iconEnt->scaleX = iconEnt->scaleY = iconEnt->scaleZ = 0x1400;
        if (iconEnt->player == 0) {
            iconMode = getPageStartValue();
        } else {
            iconMode = getSessionFlag1();
        }
        if (iconMode == 2) {
            iconEnt->unk84 = 1;
        }
    }

    labelEnt = allocEntity();
    if (labelEnt != 0) {
        if (playerEnt->player == 0) {
            labelEnt->x = 0x28;
        } else {
            labelEnt->x = 0x1F4;
        }
        labelEnt->y = 0x20;
        labelEnt->player = playerEnt->player;
        tmp = 2;
        labelEnt->state = tmp;
        labelEnt->colR = labelEnt->colB = 0;
        tmp = 0x408;
        labelEnt->flags = tmp;
    }

    counterEnt = allocEntity();
    if (counterEnt != 0) {
        if (playerEnt->player == 0) {
            counterEnt->x = 0x40;
        } else {
            counterEnt->x = 0x21C;
        }
        counterEnt->y = 0x30;
        counterEnt->player = playerEnt->player;
        tmp = 3;
        counterEnt->state = tmp;
        counterEnt->colR = counterEnt->colB = 0;
        tmp = 0x408;
        counterEnt->flags = tmp;
    }
    playerEnt->state = 1;
}

