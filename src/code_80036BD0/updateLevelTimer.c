#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x6A]; u16 unk6A; u8 pad6C[0x14]; s32 unk80; } ActorParam;
s32 playSoundEffect();
u16 lookupSoundPageOverride();
extern s32 D_80075F60;
extern u32 sLevelIndex;
extern s32 D_8007FA40[];
extern s32 D_8007FA90;
extern u8 sTwoPlayerMode;
extern void *gActorTarget;

/* Counts down the level's time limit for the single-player timer actor; at zero it plays a sound and reconfigures the actor. */ void updateLevelTimer(void *self) {
    ActorParam *param;
    u16 nextPage;
    s32 framesLeft;

    param = gActorTarget;
    if (param == NULL || sTwoPlayerMode != 0 || param->unk6A == 0xFFFF || D_80075F60 != 0 || sLevelIndex < 2 || param->unk80 != 0xC8) {
        D_8007FA90 = 0;
        return;
    }
        if (*(s32 *)((u8 *)self + 0x40) == 0) {
            *(s32 *)((u8 *)self + 0x40) = D_8007FA40[sLevelIndex] * 0x3C;
        }
        framesLeft = *(s32 *)((u8 *)self + 0x40) - 1;
        *(s32 *)((u8 *)self + 0x40) = framesLeft;
        D_8007FA90 = framesLeft;
        if (framesLeft == 0xBF) {
            playSoundEffect(0x69);
            playSoundEffect(0x69);
        }
        if (*(s32 *)((u8 *)self + 0x40) <= 0) {
            playSoundEffect(0x6A);
            D_8007FA90 = 0xFFFF;
            nextPage = lookupSoundPageOverride(self);
            *(u16 *)((u8 *)self + 0x6A) = nextPage;
            *(s32 *)((u8 *)self + 0x38) = nextPage;
            *(u8 *)((u8 *)self + 0x7A) = 2;
            *(u8 *)((u8 *)self + 0x74) = 2;
            *(u8 *)((u8 *)self + 0x78) = 1;
            *(u8 *)((u8 *)self + 0x7F) = 1;
            *(s16 *)((u8 *)self + 0) = 0x999;
            *(s16 *)((u8 *)self + 2) = 0xE66;
            *(u8 *)((u8 *)self + 0x75) = 0;
            *(s32 *)((u8 *)self + 0x20) = -0x2000;
            *(s32 *)((u8 *)self + 0x24) = -0x2000;
        }
}

