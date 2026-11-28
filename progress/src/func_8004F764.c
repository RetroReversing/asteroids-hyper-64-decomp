typedef struct Obj {
    /* 0x00 */ u8 pad0[6];
    /* 0x06 */ u16 x;
    /* 0x08 */ u16 y;
    /* 0x0A */ u16 padA;
    /* 0x0C */ u16 sx;
    /* 0x0E */ u16 sy;
    /* 0x10 */ u16 sz;
    /* 0x12 */ u8 pad12[0x36];
    /* 0x48 */ struct Obj *child;
    /* 0x4C */ struct Obj *parent;
    /* 0x50 */ u8 pad50[0x1A];
    /* 0x6A */ u16 timer;
    /* 0x6C */ u8 pad6C[2];
    /* 0x6E */ u8 player;
    /* 0x6F */ u8 pad6F[9];
    /* 0x78 */ u8 type;
    /* 0x79 */ u8 delay;
    /* 0x7A */ u8 pad7A;
    /* 0x7B */ u8 count;
    /* 0x7C */ u8 pad7C[4];
    /* 0x80 */ s32 id;
} Obj;

u8 func_80027DE8();
u8 func_80027E24();
u8 func_80027E34();
u8 func_80027E44();
void spawnLinkedEntity();
void updateBonusChain(void *);
s32 updateSparkFade();
s32 updateSpawnClearance();
s32 func_8004F75C();
extern s32 sParticleState;
extern s32 D_8007FAB0;
extern Obj *D_8007FAB4;
extern s32 D_8007FAB8;
extern Obj *D_8007FABC;
extern s32 D_8007FAC0;
extern Obj *D_8007FAC4;
extern s32 D_8007FAC8;
extern Obj *D_8007FACC;
extern u16 gPlayerSpawnClear[];
extern u32 D_8007FAE4[];
extern u8 D_8007FB04[];

void func_8004F764(Obj *obj) {
    u8 level;
    u16 found;
    Obj *p;
    Obj *cur;
    Obj *q;

    level = 0;
    if (obj->player == 0) {
        level = func_80027DE8();
    } else if (obj->player == 1) {
        level = func_80027E24();
    } else if (obj->player == 2) {
        level = func_80027E34();
    } else if (obj->player == 3) {
        level = func_80027E44();
    }
    if (obj->count < D_8007FAE4[level] && obj->type == 0x63) {
        if (sParticleState == 2) {
            func_8004F75C(obj);
            return;
        }
    } else if (sParticleState == 2 && obj->type != 3) {
        return;
    }
    if (D_8007FB04[obj->player] == 1) {
        if (obj->player == 0) {
            D_8007FAB0 = 1;
        } else if (obj->player == 1) {
            D_8007FAB8 = 1;
        } else if (obj->player == 2) {
            D_8007FAC0 = 1;
        } else if (obj->player == 3) {
            D_8007FAC8 = 1;
        }
        obj->count = 0;
        D_8007FB04[obj->player] = 0;
    }
    if (level == 3) {
        obj->delay++;
        if (obj->delay >= 30) {
            if (obj->count != 0) {
                obj->count--;
            }
            obj->delay = 0;
        }
    }
    if (obj->type == 0x63) {
        gPlayerSpawnClear[obj->player] = 0;
        if (obj->count < D_8007FAE4[level]) {
            func_8004F75C(obj);
        } else if (obj->player == 0) {
            D_8007FAB0 = 0;
        } else if (obj->player == 1) {
            D_8007FAB8 = 0;
        } else if (obj->player == 2) {
            D_8007FAC0 = 0;
        } else if (obj->player == 3) {
            D_8007FAC8 = 0;
        }
        for (q = obj; q != NULL; q = q->child) {
            q->timer = 0xFFFF;
        }
        return;
    }
    switch (obj->type) {
    case 0:
        spawnLinkedEntity(obj);
        if (obj->player == 0) {
            D_8007FAB4 = obj;
        } else if (obj->player == 1) {
            D_8007FABC = obj;
        } else if (obj->player == 2) {
            D_8007FAC4 = obj;
        } else if (obj->player == 3) {
            D_8007FACC = obj;
        }
        break;
    case 1:
        gPlayerSpawnClear[obj->player] = 0;
        updateBonusChain(obj);
        if (obj->count < D_8007FAE4[level]) {
            func_8004F75C(obj);
        } else if (obj->player == 0) {
            D_8007FAB0 = 0;
        } else if (obj->player == 1) {
            D_8007FAB8 = 0;
        } else if (obj->player == 2) {
            D_8007FAC0 = 0;
        } else if (obj->player == 3) {
            D_8007FAC8 = 0;
        }
        break;
    case 2:
        updateSparkFade(obj);
        break;
    case 3:
        updateSpawnClearance(obj);
        break;
    }
    p = obj;
    found = 0;
    while (p->parent != NULL) {
        p = p->parent;
        if (p->id == 0x259) {
            p = p->child;
            found = 1;
            break;
        }
    }
    for (cur = obj; cur != NULL; cur = cur->child) {
        cur->x = p->x;
        cur->y = p->y;
        if (found) {
            cur->sx = p->sx;
            cur->sy = p->sy;
            cur->sz = p->sz;
        } else {
            cur->sx = 0x1400;
            cur->sy = 0x1400;
            cur->sz = 0x1400;
        }
    }
}
