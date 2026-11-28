typedef struct {
    char pad0[0x18];
    s32 unk18;
    char pad1C[0x4];
    s32 type;
    char pad24[0x2C];
} Spawn332EC;
typedef struct {
    char pad0[0x40];
    s32 unk40;
    char pad44[0x18];
    Spawn332EC *spawn;
    char pad60[0x20];
    s32 type;
    char pad84[0x2];
    u8 owner;
} Obj332EC;
typedef struct {
    char pad0[0x14];
    u32 count;
} Level332EC;

void *allocEntity(void);
void setRandomEntityVelocity(void *);
void placeOnRandomOpenEdge(void *);
extern s32 D_80072800;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 D_80075E00;
extern s32 D_80075E04;
extern s32 D_80075E08;
extern s32 D_80075E0C;
extern s32 D_80075E20;
extern u8 sEnemyCounts[];
extern Level332EC *sSpawnHeader;
extern Spawn332EC *sSpawnEntries;
extern u8 sTwoPlayerMode;
extern s32 sSoundPage;

void spawnLevelObjects(void) {
    u16 i;
    u8 player;
    s32 type;
    Obj332EC *obj;

    player = 0;
    D_80075E00 = 0;
    D_80075E04 = 0;
    D_80075E08 = 0;
    D_80075E0C = 0;
    i = 0;
    while (1) {
        if (i >= sSpawnHeader->count) {
            break;
        }
        type = sSpawnEntries[i].type;
        obj = allocEntity();
        if (obj != NULL) {
            obj->type = type;
            obj->spawn = &sSpawnEntries[i];
            if (sSoundPage == 5) {
                obj->unk40 = obj->spawn->unk18;
            } else if (sTwoPlayerMode != 0) {
                obj->unk40 = obj->spawn->unk18;
            }
            setRandomEntityVelocity(obj);
            placeOnRandomOpenEdge(obj);
            if (D_80072800 != 0) {
                if (D_80072804 != 0) {
                    obj->owner = player;
                    if (player == 0) {
                        D_80075E00++;
                    } else if (player == 1) {
                        D_80075E04++;
                    }
                    player++;
                    if (player >= 2) {
                        player = 0;
                    }
                    D_80075E08 = 1;
                    D_80075E0C = 1;
                } else if (D_80072808 != 0) {
                    obj->owner = player;
                    if (player == 0) {
                        D_80075E00++;
                    } else if (player == 1) {
                        D_80075E04++;
                    } else if (player == 2) {
                        D_80075E08++;
                    }
                    player++;
                    if (player >= 3) {
                        player = 0;
                    }
                    D_80075E0C = 1;
                } else if (D_8007280C != 0) {
                    obj->owner = player;
                    if (player == 0) {
                        D_80075E00++;
                    } else if (player == 1) {
                        D_80075E04++;
                    } else if (player == 2) {
                        D_80075E08++;
                    } else if (player == 3) {
                        D_80075E0C++;
                    }
                    player++;
                    if (player >= 4) {
                        player = 0;
                    }
                }
            }
            switch (obj->type) {
            case 0x130:
            case 0x138:
                if (sSoundPage == 5) {
                    obj->type = 0x138;
                } else {
                    sEnemyCounts[0]++;
                }
                break;
            case 0x12E:
                D_80075E20++;
                break;
            case 0x135:
                D_80075E20++;
                break;
            case 0x12C:
                sEnemyCounts[0]++;
                break;
            case 0x136:
                sEnemyCounts[0]++;
                break;
            case 0x137:
                sEnemyCounts[0]++;
                break;
            case 0x13A:
                sEnemyCounts[0]++;
                break;
            case 0x13B:
                sEnemyCounts[0]++;
                break;
            case 0x13C:
                sEnemyCounts[0]++;
                break;
            case 0x13D:
                sEnemyCounts[0]++;
                break;
            case 0x13E:
                sEnemyCounts[0]++;
                break;
            case 0x13F:
                sEnemyCounts[0]++;
                break;
            case 0x140:
                sEnemyCounts[0]++;
                break;
            }
        }
        i++;
    }
}
