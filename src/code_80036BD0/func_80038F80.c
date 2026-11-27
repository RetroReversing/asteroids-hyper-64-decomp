#include "common.h"

typedef struct {
    s16 x;
    s16 y;
    u8 pad4[0x18];
    s32 f1C;
    u8 pad20[0x14];
    s32 timer;
    u8 pad38[8];
    s32 f40;
    u8 pad44[0x26];
    u16 f6A;
    u8 pad6C[9];
    u8 f75;
    u8 pad76[0xA];
    s32 type;
} Ent;
extern s32 sLevelIndex;
extern s32 D_80075EDC;
extern Ent *sActorUpdateParam;
extern u8 sTwoPlayerMode;
extern s32 D_80075F60;
extern s32 D_80075EE0[];
Ent *allocEntity(void);
void func_80038F80(Ent *o) {
    s32 level = sLevelIndex;
    Ent *p;
    Ent *e;

    if ((u32) level < 6 || D_80075EDC != 0 || (p = sActorUpdateParam) == 0 || p->f6A == 0xFFFF || p->type != 0xC8) {
        o->timer = 0;
        return;
    }
        o->timer++;
        if (sTwoPlayerMode == 0 && D_80075F60 == 0) {
            if (D_80075EE0[level] * 60 < o->timer) {
                o->timer = 0;
                e = allocEntity();
                if (e != 0) {
                    D_80075EDC = 1;
                    e->f1C = 0x200; e->f40 = 0x200;
                    e->x = -0x4268;
                    e->y = 0x2EE0;
                    e->type = 0x19C;
                    e->f75 = 0;
                }
            }
        }
}
