#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent {
    s16 x; s16 y; u8 pad04[8]; u16 scaleX; u16 scaleY; u16 scaleZ; u8 pad12[0xE];
    s32 velX; s32 velY; u8 pad28[0xC]; s32 size; u8 pad38[4]; s32 unk3C; s32 unk40; u8 pad44[8];
    s32 unk4C; u8 pad50[0xC]; s32 unk5C; u8 pad60[0xA]; u16 unk6A; u8 unk6C; u8 unk6D; u8 unk6E; u8 pad6F;
    u8 unk70; u8 unk71; u8 unk72; u8 unk73; u8 unk74; u8 pad75; u8 unk76; u8 pad77; u8 unk78; u8 unk79;
    u8 pad7A[5]; u8 unk7F; s32 kind; u8 pad84; u8 unk85; u8 unk86;
} Ent;

extern u8 sEnemyCounts[];
s32 absS32(s32);
void * allocEntity(void);
s16 angleSin(s16);
s16 angleCos(s16);
void applyVelocity(void *);
s32 getDifficultyLevel();
void setRandomEntityVelocity();
void releaseEntity();
void doNothingCallbackAZ();
s32 nextRandom();
s32 playSoundEffect(s16);
s32 placeOnRandomOpenEdge();
s32 wrapActorAngles();
extern u16 sScoreTable[];
extern s32 sActorUpdateTag;
extern u8 sTwoPlayerMode;
extern s32 playerScores;
extern s32 sSoundPage;

/* Handles a hit on an actor: once it has taken enough hits it awards score, spawns smaller pieces, and releases it; otherwise it moves the actor and wraps its angles. */ void handleActorDestroyed(Ent *actor) {
    Ent *piece;
    s32 wasHit;
    s32 flag;
    s32 hitsSmall;
    s32 hitsMedium;
    s32 hitsLarge;
    s32 hitsToBreak;
    s32 roll;
    s32 shouldSplit;
    s32 offscreen;
    u16 child;
    u16 spread;
    s16 launchAngle;
    s16 snd;
    s32 kind;
    s32 size;
    s32 baseSpeed;

    if ((actor->unk3C != 0x4D2) && (actor->unk6C == 0)) {
        actor->scaleZ = 0xB33;
        actor->scaleY = 0xB33;
        actor->scaleX = 0xB33;
    }
    if (actor->unk4C != 0) {
        actor->unk76 = 0;
    }
    if (actor->kind == 0x13F) {
        if (actor->unk86 == 0) {
            if (actor->unk71 >= 0x10) {
                actor->unk71 -= 4;
            } else {
                actor->unk86 = 1;
            }
        } else {
            if (actor->unk71 < 0xFC) {
                actor->unk71 += 4;
            } else {
                actor->unk86 = 0;
            }
        }
    }
    wasHit = 0;
    if (actor->unk76 != 0) {
        if ((actor->kind != 0x13F) || (actor->unk71 >= 0xDD)) {
            actor->unk85++;
        }
        actor->unk76 = 0;
        wasHit = 1;
    }
    hitsSmall = 2;
    hitsMedium = 1;
    kind = actor->kind;
    hitsLarge = 1;
    if ((kind != 0x13D) && (kind != 0x13F)) {
        hitsSmall = 3;
        hitsMedium = 2;
        hitsLarge = 2;
    }
    if (getDifficultyLevel() == 0) {
        kind = actor->kind;
        hitsSmall = 1;
        if ((kind != 0x13D) && (kind != 0x13F)) {
            hitsSmall = 2;
            hitsMedium = 1;
            hitsLarge = 1;
        }
    }
    size = actor->size;
    hitsToBreak = 0;
    if (size == 0) {
        hitsToBreak = hitsSmall;
    } else if (size == 1) {
        hitsToBreak = hitsMedium;
    } else if (size == 2) {
        hitsToBreak = hitsLarge;
    }
    if ((wasHit != 0) && (actor->unk85 < (u8) hitsToBreak)) {
        playSoundEffect(0x57);
    }
    roll = nextRandom();
    shouldSplit = 0;
    if ((actor->kind == 0x13D) && ((u16) (roll - 0x1F4) < 0x29)) {
        shouldSplit = actor->size != 2;
    }
    if ((actor->unk85 >= (u8) hitsToBreak) || (shouldSplit != 0)) {
        if ((shouldSplit != 0) && (actor->unk85 != (u8) hitsToBreak) && (actor->size == 0)) {
            piece = allocEntity();
            if (piece != 0) {
                piece->kind = 0x3EE;
                piece->x = actor->x;
                piece->y = actor->y;
            }
        }
        (&playerScores)[actor->unk6E] += sScoreTable[actor->size];
        if (actor->size < 2) {
            for (child = 0; child < 2; child++) {
                piece = allocEntity();
                if (piece == 0) {
                    continue;
                }
                piece->kind = actor->kind;
                piece->unk78 = 1;
                piece->unk5C = actor->unk5C;
                spread = nextRandom();
                if ((child == 0) && (sTwoPlayerMode != 0)) {
                    piece->unk40 = actor->unk40;
                }
                if (sSoundPage != 5) {
                    launchAngle = (u32) nextRandom() >> 3;
                } else {
                    launchAngle = -(nextRandom() >> 4);
                    piece->unk6D = 1;
                    piece->unk6C = actor->unk6C;
                    piece->scaleX = piece->scaleY = piece->scaleZ = actor->scaleX;
                    if (child == 0) {
                        piece->unk40 = actor->unk40;
                    }
                }
                piece->size = actor->size + 1;
                baseSpeed = 0x266;
                piece->velX = (angleCos(launchAngle) * (piece->size * 0x199 + baseSpeed + (spread >> 6))) >> 8;
                piece->velY = (angleSin(launchAngle) * (piece->size * 0x199 + baseSpeed + (spread >> 6))) >> 8;
                piece->unk6A = actor->unk6A + 1;
                piece->x = actor->x;
                piece->y = actor->y;
                sEnemyCounts[actor->size + 1]++;
                piece->unk71 = piece->unk72 = piece->unk73 = (actor->size << 5) - 0x80;
                if (actor->kind == 0x13F) {
                    piece->unk71 = piece->unk72 = piece->unk73 = 0xFF;
                    piece->unk74 = 1;
                    piece->unk7F = 1;
                }
            }
        } else if (actor->unk40 > 0) {
            piece = allocEntity();
            if (piece != 0) {
                piece->kind = actor->kind;
                piece->unk5C = actor->unk5C;
                setRandomEntityVelocity(piece);
                placeOnRandomOpenEdge(piece);
                sEnemyCounts[0]++;
                piece->unk40 = actor->unk40 - 1;
            }
        }
        if (actor->size == 3) {
            playSoundEffect(0x17);
        } else if (actor->size < 2) {
            playSoundEffect(0xD);
        } else {
            playSoundEffect(6);
        }
        sEnemyCounts[actor->size]--;
        doNothingCallbackAZ(3);
        releaseEntity(actor);
        return;
    }
    if (actor->unk79 != sActorUpdateTag) {
        applyVelocity(actor);
    }
    if (actor->unk70 != 0) {
        offscreen = 0;
        if ((absS32(actor->x) >= 0x4E21) || (absS32(actor->y >= 0x3E81) != 0)) {
            offscreen = 1;
        }
        if (offscreen != 0) {
            sEnemyCounts[1]--;
            doNothingCallbackAZ(3);
            releaseEntity(actor);
            return;
        }
    }
    if ((actor->unk3C != 0x4D2) && (actor->unk70 == 0)) {
        wrapActorAngles(actor);
    }
}

