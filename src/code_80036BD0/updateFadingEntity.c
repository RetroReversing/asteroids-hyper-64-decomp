#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    char pad0[0xC]; s16 unkC; u16 unkE; u16 unk10;
    char pad12[0x22]; s32 unk34; s32 unk38; s32 unk3C; s32 unk40;
    char pad44[0x10]; s32 unk54; char pad58[0x12]; u16 unk6A; char pad6C[4]; u8 unk70; u8 unk71; u8 unk72; u8 unk73;
} Ent8;
void checkEntityCollisions(void *, s32, s32);
void releaseEntity(void *);
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern u8 sTwoPlayerMode;

/* Per-frame update for a fading entity: grows its scale, fades its brightness, runs collision checks in the final phase, and releases it after 0x80 frames. */ void updateFadingEntity(Ent8 *e) {
    u16 scale;
    s32 savedScale;
    u16 shrunkScale;

    e->unk34++;
    e->unk3C += 0xF00;
    if (e->unk70 == 0 || e->unk54 != 0) {
        scale = e->unk10 + 0x60;
        e->unk10 = scale;
        e->unkE = scale;
        e->unkC = scale;
    } else {
        scale = e->unk10 + 0x15;
        e->unk10 = scale;
        e->unkE = scale;
        e->unkC = scale;
    }
    e->unk71 = e->unk72 = e->unk73 = -0x80 - (e->unk3C >> 0xC);
    if (!(e->unk34 & 1)) {
        e->unk40 = (e->unk34 >= 0x40) ? 1 : e->unk40 ^ 1;
    }
    if (e->unk70 == 1) {
        e->unk40 = 0;
    }
    e->unk6A = *(u16 *)((u8 *)e + 0x3A) + *(u16 *)((u8 *)e + 0x42);
    if (e->unk70 == 1 && e->unk71 >= 0x21 && e->unk54 == 0) {
        savedScale = e->unkC;
        shrunkScale = savedScale * 0xD99 >> 0xC;
        e->unk10 = shrunkScale;
        e->unkE = shrunkScale;
        e->unkC = shrunkScale;
        if (sTwoPlayerMode != 0) {
            if (D_80072804 != 0) {
                checkEntityCollisions(e, 0xC8, 0xCA);
            } else if (D_8007280C != 0) {
                checkEntityCollisions(e, 0xC8, 0xCA);
                checkEntityCollisions(e, 0xC8, 0xCB);
                if (D_80072808 == 0) {
                    checkEntityCollisions(e, 0xC8, 0xCC);
                }
            }
        } else {
            checkEntityCollisions(e, 0xC8, 0xC8);
        }
        e->unk10 = savedScale;
        e->unkE = savedScale;
        e->unkC = savedScale;
    }
    if (e->unk34 >= 0x81) {
        releaseEntity(e);
    }
}

