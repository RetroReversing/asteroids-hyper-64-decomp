typedef struct Ent {
    u8 pad0[0x1C];
    s32 scale;
    u8 pad20[0x18];
    s32 base;
    s32 timer;
    u8 pad40[0x2A];
    u16 type;
    u8 pad6C[2];
    u8 frame;
    u8 pad6F[5];
    u8 layer;
    u8 pad75[3];
    u8 f78;
    u8 pad79[7];
    s32 kind;
} Ent;
void updateWarningBeep();
void func_80015D04();
void func_80015D8C();
void func_80015EF8();
void playSoundEffect();
void func_8003DE64();
extern u32 D_8006E9D0;
extern u32 D_8006E9D4;
extern s32 D_8006E9D8;
extern u32 D_8006E9E4;
extern u32 D_8006E9E8;
extern s32 D_8006E9EC;
extern s32 D_8006E9F0;
extern u32 D_8006E9F4;
extern s32 sSoundPage;
extern s32 D_8007FB60;
extern s32 sActorUpdateParam;

void func_800164C0(Ent *self)
{
    u32 limit;
    u32 target;

    if ((self->kind == 0x1A0) && (self->layer == 1)) {
        self->type = *((u16 *) self + 0x1D) + self->frame;
        if (++self->frame >= 4) {
            self->frame = 0;
            self->type = *((u16 *) self + 0x1D);
        }
        return;
    }
    if (D_8006E9D8 == 0) {
        if ((self->type == self->base) || (self->kind == 0x1A2)) {
            func_8003DE64(self, 0x11, 0, sActorUpdateParam);
        } else {
            func_8003DE64(self, 0x22, 0x800, sActorUpdateParam);
        }
        func_80015D04(self);
    } else {
        self->scale -= 0x14;
        updateWarningBeep(self);
    }
    limit = 0x258;
    if (D_8006E9D8 == 1) {
        limit = 0xC8;
    }
    if (++D_8006E9D4 >= limit) {
        if (D_8007FB60 != 0) {
            D_8006E9D8 = 1;
        }
        playSoundEffect(0x96);
        D_8006E9D4 = 0;
        self->f78 = 3;
        return;
    }
    if (D_8006E9D8 == 0) {
        if (D_8007FB60 == 0) {
            if ((++D_8006E9E4 >= 0xB4) && (D_8006E9EC == 0)) {
                D_8006E9E4 = 0;
                D_8006E9EC = 1;
                D_8006E9F0 = 0;
            } else if (D_8006E9EC != 0) {
                if (D_8006E9E8 < 3) {
                    if (++D_8006E9F4 >= 0x14) {
                        func_80015EF8(self);
                        D_8006E9F4 = 0;
                    }
                    if (D_8006E9F0 == 4) {
                        D_8006E9EC = 0;
                    }
                    D_8006E9E4 = 0;
                } else {
                    D_8006E9EC = 0;
                }
            }
        }
    } else if (D_8007FB60 == 0) {
        target = 0x14;
        if (sSoundPage == 4) {
            target = 0x28;
        }
        if (++D_8006E9D0 >= target) {
            D_8006E9D0 = 0;
            func_80015D8C(self);
        }
    }
    if (self->f78 == 1) {
        self->timer++;
    }
}
