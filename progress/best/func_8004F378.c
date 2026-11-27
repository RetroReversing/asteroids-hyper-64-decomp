typedef struct { s16 x; s16 y; s16 z; } ScreenPos;
extern ScreenPos sSpriteScreenPos[];
extern s16 D_8007FAD0[];
u8 func_80027DE8();
u8 func_80027E24();
u8 func_80027E34();
u8 func_80027E44();
void initAutoShieldLabel();
s32 func_8004EB10();
extern s32 D_8006DF60;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 sParticleState;
extern u8 sTwoPlayerMode;
extern s32 sSoundPage;

typedef struct {
    u8 pad0[0x34];
    s32 timer;
    u8 pad38[0x36];
    u8 player;
    u8 pad6F[9];
    s8 state;
} Obj;

void func_8004F378(Obj *obj) {
    u8 count;
    s32 ok;
    s32 ok1;

    if (D_8006DF60 != 0) {
        D_8007FAD0[0] = 0;
        D_8007FAD0[1] = 0;
        return;
    }
    if (sParticleState != 2) {
        obj->timer++;
    }
    count = 0;
    if (obj->player == 0) {
        count = func_80027DE8();
    } else if (obj->player == 1) {
        count = func_80027E24();
    } else if (obj->player == 2) {
        count = func_80027E34();
    } else if (obj->player == 3) {
        count = func_80027E44();
    }
    if ((obj->timer < 300 && count < 8) || (obj->timer < 600 && (u8) (count - 2) < 2)) {
        if (sTwoPlayerMode == 0) {
            if ((sSpriteScreenPos[0].x == 0 && sSpriteScreenPos[0].y == 0)
                || (sSpriteScreenPos[0].x == 10000 && sSpriteScreenPos[0].y == 6000 && sSoundPage == 2)) {
                goto success;
            }
        } else if (obj->player == 0) {
            ok = 0;
            if (D_80072804 != 0) {
                if (sSoundPage == 2) {
                    if (sSpriteScreenPos[0].x == -10000) {
                        ok = sSpriteScreenPos[0].y == 6000;
                    }
                } else if (sSpriteScreenPos[0].x == -10000 && sSpriteScreenPos[0].y == 0) {
                    ok = 1;
                }
            } else if (D_8007280C != 0) {
                if (sSpriteScreenPos[0].x == -10000 && sSpriteScreenPos[0].y == 3500) {
                    ok = 1;
                }
            }
            check0:
            if (ok) {
                goto success;
            }
        } else if (obj->player == 1) {
            ok1 = 0;
            if (D_80072804 != 0) {
                if (sSoundPage == 2) {
                    if (sSpriteScreenPos[1].x == 10000) {
                        ok1 = sSpriteScreenPos[1].y == 6000;
                    }
                } else if (sSpriteScreenPos[1].x == 10000 && sSpriteScreenPos[1].y == 0) {
                    ok1 = 1;
                }
            } else if (D_8007280C != 0) {
                if (sSpriteScreenPos[1].x == 10000 && sSpriteScreenPos[1].y == -3500) {
                    ok1 = 1;
                }
            }
            if (ok1) {
                goto success;
            }
        } else if (obj->player == 2) {
            ok = 0;
            if (D_8007280C != 0) {
                if (D_80072808 == 0) {
                    if (sSpriteScreenPos[2].x == -10000) {
                        ok = sSpriteScreenPos[2].y == 3500;
                    }
                } else if (sSpriteScreenPos[2].x == 0 && sSpriteScreenPos[2].y == 3500) {
                    ok = 1;
                }
            }
            goto check0;
        } else if (obj->player == 3) {
            ok = 0;
            if (D_8007280C != 0) {
                if (sSpriteScreenPos[3].x == 10000) {
                    ok = sSpriteScreenPos[3].y == 3500;
                }
            }
            if (ok) {
                goto success;
            }
        } else {
            return;
        }
        goto fail;
success:
        initAutoShieldLabel(obj);
        if (sParticleState != 2) {
            D_8007FAD0[obj->player] = 1;
            func_8004EB10(obj, 300, 499);
        }
        return;
    }
fail:
    D_8007FAD0[obj->player] = 0;
    obj->timer = 0;
    obj->state = 99;
}
