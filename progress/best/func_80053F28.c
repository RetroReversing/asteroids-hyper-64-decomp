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
s16 angleCos(s16);
s16 angleSin(s16);
void applyVelocity(void *);
s32 getDifficultyLevel();
void setRandomEntityVelocity();
void releaseEntity();
void func_80052C20();
s32 nextRandom();
s32 playSoundEffect(s16);
s32 placeOnRandomOpenEdge();
s32 wrapActorAngles();
extern u16 sScoreTable[];
extern s32 sActorUpdateTag;
extern u8 sTwoPlayerMode;
extern s32 playerScores;
extern s32 sSoundPage;

void func_80053F28(Ent *obj) {
    Ent *e;
    s32 hit;
    s32 flag;
    s32 hits0;
    s32 hits1;
    s32 hits2;
    s32 hits;
    s32 count;
    s32 split;
    s32 off;
    u16 i;
    u16 r;
    s16 angle;
    s16 snd;
    s32 kind;
    s32 size;

    if ((obj->unk3C != 0x4D2) && (obj->unk6C == 0)) {
        obj->scaleZ = 0xB33;
        obj->scaleY = 0xB33;
        obj->scaleX = 0xB33;
    }
    if (obj->unk4C != 0) {
        obj->unk76 = 0;
    }
    if (obj->kind == 0x13F) {
        if (obj->unk86 == 0) {
            if (obj->unk71 >= 0x10) {
                obj->unk71 -= 4;
            } else {
                obj->unk86 = 1;
            }
        } else {
            if (obj->unk71 < 0xFC) {
                obj->unk71 += 4;
            } else {
                obj->unk86 = 0;
            }
        }
    }
    hit = 0;
    if (obj->unk76 != 0) {
        if ((obj->kind != 0x13F) || (obj->unk71 >= 0xDD)) {
            obj->unk85++;
        }
        obj->unk76 = 0;
        hit = 1;
    }
    hits0 = 2;
    hits1 = 1;
    kind = obj->kind;
    hits2 = 1;
    if ((kind != 0x13D) && (kind != 0x13F)) {
        hits0 = 3;
        hits1 = 2;
        hits2 = 2;
    }
    if (getDifficultyLevel() == 0) {
        kind = obj->kind;
        hits0 = 1;
        if ((kind != 0x13D) && (kind != 0x13F)) {
            hits0 = 2;
            hits1 = 1;
            hits2 = 1;
        }
    }
    size = obj->size;
    hits = 0;
    if (size == 0) {
        hits = hits0;
    } else if (size == 1) {
        hits = hits1;
    } else if (size == 2) {
        hits = hits2;
    }
    if ((hit != 0) && (obj->unk85 < (u8) hits)) {
        playSoundEffect(0x57);
    }
    count = nextRandom();
    split = 0;
    if ((obj->kind == 0x13D) && ((u16) (count - 0x1F4) < 0x29)) {
        split = obj->size != 2;
    }
    if ((obj->unk85 >= (u8) hits) || (split != 0)) {
        if ((split != 0) && (obj->unk85 != (u8) hits) && (obj->size == 0)) {
            e = allocEntity();
            if (e != 0) {
                e->kind = 0x3EE;
                e->x = obj->x;
                e->y = obj->y;
            }
        }
        (&playerScores)[obj->unk6E] += sScoreTable[obj->size];
        if (obj->size < 2) {
            for (i = 0; i < 2; i++) {
                e = allocEntity();
                if (e == 0) {
                    continue;
                }
                e->unk78 = 1;
                e->kind = obj->kind;
                e->unk5C = obj->unk5C;
                r = nextRandom();
                if ((i == 0) && (sTwoPlayerMode != 0)) {
                    e->unk40 = obj->unk40;
                }
                if (sSoundPage != 5) {
                    angle = (u32) nextRandom() >> 3;
                } else {
                    angle = -(nextRandom() >> 4);
                    e->unk6D = 1;
                    e->unk6C = obj->unk6C;
                    e->scaleX = e->scaleY = e->scaleZ = obj->scaleX;
                    if (i == 0) {
                        e->unk40 = obj->unk40;
                    }
                }
                e->size = obj->size + 1;
                e->velX = (angleSin(angle) * (e->size * 0x199 + 0x266 + (r >> 6))) >> 8;
                e->velY = (angleCos(angle) * (e->size * 0x199 + 0x266 + (r >> 6))) >> 8;
                e->unk6A = obj->unk6A + 1;
                e->x = obj->x;
                e->y = obj->y;
                sEnemyCounts[obj->size + 1]++;
                e->unk71 = e->unk72 = e->unk73 = (obj->size << 5) - 0x80;
                if (obj->kind == 0x13F) {
                    e->unk71 = e->unk72 = e->unk73 = 0xFF;
                    e->unk74 = 1;
                    e->unk7F = 1;
                }
            }
        } else if (obj->unk40 > 0) {
            e = allocEntity();
            if (e != 0) {
                e->kind = obj->kind;
                e->unk5C = obj->unk5C;
                setRandomEntityVelocity(e);
                placeOnRandomOpenEdge(e);
                sEnemyCounts[0]++;
                e->unk40 = obj->unk40 - 1;
            }
        }
        if (obj->size == 3) {
            snd = 0x17;
        } else if (obj->size < 2) {
            snd = 0xD;
        } else {
            snd = 6;
        }
        playSoundEffect(snd);
        sEnemyCounts[obj->size]--;
        func_80052C20(3);
        releaseEntity(obj);
        return;
    }
    if (obj->unk79 != sActorUpdateTag) {
        applyVelocity(obj);
    }
    if (obj->unk70 != 0) {
        off = 0;
        if ((absS32(obj->x) >= 0x4E21) || (absS32(obj->y >= 0x3E81) != 0)) {
            off = 1;
        }
        if (off != 0) {
            sEnemyCounts[1]--;
            func_80052C20(3);
            releaseEntity(obj);
            return;
        }
    }
    if ((obj->unk3C != 0x4D2) && (obj->unk70 == 0)) {
        wrapActorAngles(obj);
    }
}
