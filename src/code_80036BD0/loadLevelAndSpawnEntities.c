#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 id; u8 pad4[2]; u8 count; u8 pad7; } SoundSlot;
typedef struct { s32 pad0[5]; u32 numSounds; u32 numSpawns; u32 numObjs; } LevelHeader;
typedef struct { s32 v[61]; } SoundIds;
typedef struct { s32 v[19]; } SpawnIds;

void *allocEntity(void);
s32 getAssetSlot0(void);
s32 getAssetSlot1(void);
s32 getAssetSlot2(void);
s32 getAssetSlot3(void);
s32 getAssetSlot4(void);
s32 getAssetSlot5(void);
s32 getAssetSlot6(void);
s32 stringLength(u8 *);
s32 compareStringN(u8 *, u8 *, s32);
s32 getDifficultyLevel(void);
u32 loadAssetFromRom(s32, s32);
s32 nextRandom(void);
s32 strCompare(u8 *, u8 *);
u8 *toUpperString(u8 *);
s32 sprintf(u8 *, const char *, ...);
extern u8 D_8000622C[];
extern SoundIds D_80006284;
extern SpawnIds D_80006378;
extern char D_800063C4[];
extern char D_800063D0[];
extern s32 D_8006DFA0;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern u32 D_80078B30;
extern u8 *D_80078B34[];
extern u8 *D_80078C28[];
extern u8 *D_80078D44;
extern u8 *D_80078D48;
extern s32 D_80078D4C;
extern u8 *D_80078D54;
extern u8 *D_80078D58;
extern u32 sLevelIndex;
extern s32 sSoundOverrideMode;
extern u32 sSoundPage;
extern SoundSlot sSoundQueue[];
extern u8 *sSpawnEntries;
extern LevelHeader *sSpawnHeader;
extern u8 sTwoPlayerMode;

/* Builds the LEV asset filename for the current level (two-player and difficulty variants), loads it, fills the sound queue, then spawns the level's objects and enemies. */ s32 loadLevelAndSpawnEntities(void) {
    u8 name[48];
    SoundIds sounds;
    SpawnIds spawns;
    u8 *def;
    u8 *p;
    u16 i;
    s32 x3;
    s32 w2;
    s32 v3;
    u8 *ent3;
    s32 v2;
    u8 *ent2;
    u16 j;
    u8 *ent;
    u8 *rec;
    u8 *cur;
    s32 v;
    u8 c;
    u8 c2;
    u8 *q;

    sounds = D_80006284;
    spawns = D_80006378;
    if (sLevelIndex >= 15) {
        if (sTwoPlayerMode == 1) {
            sprintf(name, D_800063C4, sSoundPage, (sLevelIndex - 15) % 5 + 10);
        } else {
            goto block_8;
        }
    } else {
block_8:
        if (sSoundOverrideMode == 0) {
            sprintf(name, D_800063C4, sSoundPage, sLevelIndex);
        } else {
            if (sLevelIndex >= 10U) {
                sLevelIndex = 0;
                sprintf(name, D_800063D0, 0);
            } else {
                sprintf(name, D_800063D0, sLevelIndex);
            }
        }
    }
    if (sTwoPlayerMode == 0) {
        if (getDifficultyLevel() == 0) {
            p = name;
            if (*p != 0) {
                do {
                    c2 = *p;
                    if (c2 == '.') {
                        *p = 'B';
                        p += 1;
                        *p = c2;
                        goto block_50;
                    }
                    ++p;
                } while (*p != 0);
                q = p + 1;
            } else {
                goto block_50;
            }
        } else {
            p = name;
            if (*p != 0) {
                do {
                    c2 = *p;
                    if (c2 == '.') {
                        *p = 'E';
                        p += 1;
                        *p = c2;
                        goto block_50;
                    }
                    ++p;
                } while (*p != 0);
                q = p + 1;
            } else {
                goto block_50;
            }
        }
    } else if (sSoundOverrideMode == 1) {
        p = name;
        if (D_80072804 != 0) {
            if (*p != 0) {
                do {
                    c2 = *p;
                    if (c2 == '.') {
                        goto foundA;
                    }
                    ++p;
                } while (*p != 0);
                q = p + 1;
            } else {
                goto block_50;
            }
        } else if (D_80072808 != 0) {
            if (*p != 0) {
                do {
                    c2 = *p;
                    if (c2 == '.') {
                        goto foundB;
                    }
                    ++p;
                } while (*p != 0);
                q = p + 1;
            } else {
                goto block_50;
            }
            goto block_50;
foundA:
            *p = 'C';
            p += 1;
            *p = 'A';
            p += 1;
            *p = c2;
            goto block_50;
foundB:
            *p = 'C';
            p += 1;
            *p = 'B';
            p += 1;
            *p = c2;
            goto block_50;
foundC:
            *p = 'C';
            p += 1;
            *p = 'C';
            p += 1;
            *p = c2;
            goto block_50;
        } else if (D_8007280C != 0) {
            if (*p != 0) {
                do {
                    c2 = *p;
                    if (c2 == '.') {
                        goto foundC;
                    }
                    ++p;
                } while (*p != 0);
                q = p + 1;
            } else {
                goto block_50;
            }
        } else {
            goto block_50;
        }
    } else {
        p = name;
        if (name[0] != 0) {
            do {
                c2 = *p;
                if (c2 == '.') {
                    *p = 0x4D;
                    p += 1;
                    *p = c2;
                    goto block_50;
                }
                ++p;
            } while (*p != 0);
        }
block_50:
        q = p + 1;
    }
    do {
    *q++ = 'P';
    *q++ = 'A';
    *q++ = 'K';
    } while (0);
    *q = 0;

    D_80078B30 = loadAssetFromRom((s32)name, sTwoPlayerMode);
    sSpawnHeader = (LevelHeader *)getAssetSlot0();
    D_80078D44 = (u8 *)getAssetSlot1();
    D_80078D48 = (u8 *)getAssetSlot2();
    D_80078D4C = getAssetSlot3();
    sSpawnEntries = (u8 *)getAssetSlot4();
    D_80078D54 = (u8 *)getAssetSlot5();
    D_80078D58 = (u8 *)getAssetSlot6();
    for (i = 0; i < 7; i++) {
        sSoundQueue[i].count = 0;
    }

    for (i = 0; i < sSpawnHeader->numSounds; i++) {
        j = 0;
        while (strCompare(D_80078B34[j], D_8000622C) != 0) {
            if (compareStringN(D_80078B34[j], toUpperString(D_80078D44 + *(s32 *)(sSpawnEntries + i * 0x50) * 0x58),
                               stringLength(D_80078B34[j])) == 0) {
                u16 k = 0;
                while (sSoundQueue[k].id != sounds.v[j]) {
                    if (sSoundQueue[k].id == 0x138 && sounds.v[j] == 0x130) {
                        break;
                    }
                    if (sSoundQueue[k].id == 10000) {
                        goto next;
                    }
                    if (sounds.v[k] == 10000) {
                        break;
                    }
                    k++;
                }
                if (sSoundQueue[k].id != 10000) {
                    sSoundQueue[k].count++;
                    *(s32 *)(sSpawnEntries + i * 0x50 + 0x20) = sSoundQueue[k].id;
                }
                break;
            }
            j++;
        }
    next:;
    }

    for (i = 0; ; i++) {
        u32 idx = i;
        if (idx >= sSpawnHeader->numObjs) {
            break;
        }
        if (D_8006DFA0 != 0) {
            continue;
        }
        if (sSoundPage == 5) {
            continue;
        }
        ent2 = allocEntity();
        if (ent2 == NULL) {
            continue;
        }
        {
            s32 easy = getDifficultyLevel() < 2;
            if (*(s32 *)(D_80078D58 + idx * 0x50 + 0x10) >= 14 || easy) {
                *(s32 *)(ent2 + 0x80) = 500;
            }
        }
        v2 = *(s32 *)(D_80078D58 + i * 0x50 + 0x10);
        if (v2 == 0) {
            *(s32 *)(ent2 + 0x3C) = nextRandom() % 5;
        } else {
            *(s32 *)(ent2 + 0x3C) = (v2 - 1) | 0x80;
        }
        rec = D_80078D58 + i * 0x50;
        *(u8 **)(ent2 + 0x5C) = rec;
        w2 = *(s32 *)(rec + 0xC);
        if (w2 == 0) {
            *(s32 *)(ent2 + 0x44) = 900;
        } else {
            *(s32 *)(ent2 + 0x44) = w2 * 60;
        }
        *(s32 *)(ent2 + 0x38) = *(s32 *)(D_80078D58 + i * 0x50 + 0x14);
    }

    cur = D_80078D54;
    for (i = 0; i < sSpawnHeader->numSpawns; i++, cur += 0x50) {
        if (D_8006DFA0 != 0) continue;
        def = D_80078D48 + *(s32 *)cur * 0x58;
        ent3 = allocEntity();
        if (ent3 == NULL) continue;
        for (j = 0; strCompare(D_80078C28[j], D_8000622C) != 0; j++) {
            if (compareStringN(D_80078C28[j], toUpperString(D_80078D48 + *(s32 *)(D_80078D54 + i * 0x50) * 0x58),
                               stringLength(D_80078C28[j])) == 0) {
                *(s32 *)(ent3 + 0x80) = spawns.v[j];
                break;
            }
        }
        if (*(s32 *)(ent3 + 0x80) == 10000) {
            *(s32 *)(ent3 + 0x80) = 0;
        }
        *(u8 **)(ent3 + 0x5C) = D_80078D54 + i * 0x50;
        if (!(*(s32 *)(def + 0x4C) & ~0xFF)) {
            ent3[0x7D] = 2;
            ent3[0x7C] = 0;
            ent3[0x7E] = 20;
        } else {
            ent3[0x7C] = cur[0x4B];
            ent3[0x7D] = cur[0x4A];
            ent3[0x7E] = cur[0x49];
        }
        v3 = *(s32 *)(cur + 0xC);
        if (v3 == 0) {
            *(s16 *)(ent3 + 0x66) = 900;
        } else {
            *(s16 *)(ent3 + 0x66) = v3 * 60;
        }
        x3 = *(s32 *)(cur + 0x10);
        if (x3 == 0) {
            *(s32 *)(ent3 + 0x40) = nextRandom() & 1;
            *(s32 *)(ent3 + 0x44) = 1;
        } else {
            *(s32 *)(ent3 + 0x40) = x3 - 1;
        }
        *(s32 *)(ent3 + 0x3C) = *(s32 *)(cur + 0x14);
        ent3[0x6C] = cur[0x17];
    }
    return 1;
}

