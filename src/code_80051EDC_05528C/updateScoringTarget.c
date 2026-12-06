#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void playSoundEffect(s32);
s32 getDifficultyLevel(void);
s32 absS32(s32);
void applyVelocity(void *);
void releaseEntity(void *);
void wrapActorAngles(void *);
void doNothingCallbackAZ(s32);
extern u16 sScoreTable[];
extern u8 sEnemyCounts[];
extern s32 sActorUpdateTag;
extern s32 playerScores[];
typedef struct {
    s16 x;
    s16 y;
    char pad4[8];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    char pad12[0x22];
    s32 unk34;
    char pad38[4];
    s32 unk3C;
    char pad40[0xC];
    s32 unk4C;
    char pad50[0x1A];
    u16 unk6A;
    u8 unk6C;
    u8 pad6D;
    u8 unk6E;
    u8 pad6F;
    u8 unk70;
    char pad71[5];
    u8 unk76;
    char pad77[2];
    u8 unk79;
    char pad7A[0xB];
    u8 unk85;
} Ent5468C;

/* Scoring target: awards points per hit from sScoreTable, releases itself when its hits are used up, and is removed when it leaves the play area. */ void updateScoringTarget(Ent5468C *e)
{
    u32 maxHits;
    s32 i;
    s32 outOfBounds;

    if (e->unk3C != 0x4D2 && e->unk6C == 0) {
        e->unkC = e->unkE = e->unk10 = 0xB33;
    }
    if (e->unk4C != 0) {
        e->unk76 = 0;
    }
    if (e->unk76 != 0) {
        e->unk76 = 0;
        playerScores[e->unk6E] += sScoreTable[e->unk34];
        if (e->unk34 < 3) {
            e->unk34++;
            e->unk6A++;
            playSoundEffect(0x7E);
        } else {
            e->unk85++;
            maxHits = 3;
            if (getDifficultyLevel() == 0) {
                maxHits = 2;
            }
            if (e->unk85 < maxHits) {
                playSoundEffect(0x7E);
            }
            if (e->unk85 == maxHits) {
                playSoundEffect(6);
                sEnemyCounts[0]--;
                doNothingCallbackAZ(3);
                releaseEntity(e);
            }
        }
    }
    if (e->unk79 != sActorUpdateTag) {
        for (i = 0; i < (e->unk34 + 1) * 2; i++) {
            applyVelocity(e);
        }
    }
    if (e->unk70 != 0) {
        outOfBounds = 0;
        if (absS32(e->x) >= 0x4E21 || absS32(e->y >= 0x3E81) != 0) {
            outOfBounds = 1;
        }
        if (outOfBounds != 0) {
            sEnemyCounts[1]--;
            doNothingCallbackAZ(3);
            releaseEntity(e);
            return;
        }
    }
    if (e->unk3C != 0x4D2 && e->unk70 == 0) {
        wrapActorAngles(e);
    }
}

