#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 pad20[0x20];
    s32 unk40;
    u8 pad44[4];
    struct Obj *next;
    u8 pad4C[0x1E];
    u16 unk6A;
    u8 pad6C[2];
    u8 unk6E;
    u8 pad6F[2];
    u8 unk71;
    u8 unk72;
    u8 unk73;
    u8 pad74[4];
    u8 unk78;
    u8 pad79[2];
    u8 unk7B;
} Obj;
s32 playSoundEffect();
s32 stopSoundEffect();
s32 isChainInputP1();
s32 isBonusEntryFlagSet();
s32 isBonusStage3FlagSet();
s32 isBonusStage4FlagSet();
u8 getPageStartValue();
u8 getSessionFlag1();
u8 getSessionFlag2();
u8 getSessionFlag3();
s32 handleEntityCollisions();
extern s32 D_8007FAA0;
extern s32 D_8007FAA4;
extern s32 D_8007FAA8;
extern s32 D_8007FAAC;
extern u16 sSpawnLockTable[];
extern u32 D_8007FAE4[];
extern u8 sTwoPlayerMode;

/* Runs a bonus chain for one player: counts its timer, fades and moves the linked segments, and when the player's limit is reached, clears the chain and plays the end sound. */
void updateBonusChain(Obj *head) {
    Obj *node;
    s32 count = 0;
    s32 otherCount = 0;
    u8 levelIndex = 0;

    sSpawnLockTable[head->unk6E] = 1;
    if (head->unk6E == 0) {
        levelIndex = getPageStartValue();
    } else if (head->unk6E == 1) {
        levelIndex = getSessionFlag1();
    } else if (head->unk6E == 2) {
        levelIndex = getSessionFlag2();
    } else if (head->unk6E == 3) {
        levelIndex = getSessionFlag3();
    }
    count = 0;
    D_8007FAA0 = 0;
    D_8007FAA4 = 0;
    D_8007FAA8 = 0;
    D_8007FAAC = 0;
    otherCount = count;
    if (head->unk6E == 0) {
        count = isChainInputP1();
        D_8007FAA0 = isChainInputP1();
    } else if (head->unk6E == 1) {
        count = isBonusEntryFlagSet();
        D_8007FAA4 = isBonusEntryFlagSet();
    } else if (head->unk6E == 2) {
        count = isBonusStage3FlagSet();
        D_8007FAA8 = isBonusStage3FlagSet();
    } else if (head->unk6E == 3) {
        count = isBonusStage4FlagSet();
        D_8007FAAC = isBonusStage4FlagSet();
    }
    if ((count == 0 && otherCount == 0) || D_8007FAE4[levelIndex] < head->unk7B) {
        if (!sTwoPlayerMode || head->unk6E == 0) {
            stopSoundEffect(7);
        } else if (head->unk6E == 1) {
            stopSoundEffect(0x9C);
        } else if (head->unk6E == 2) {
            stopSoundEffect(0x9F);
        } else if (head->unk6E == 3) {
            stopSoundEffect(0xA2);
        }
        sSpawnLockTable[head->unk6E] = 0;
        head->unk78 = 0x63;
        for (node = head; node != NULL; node = node->next) {
            node->unk6A = 0xFFFF;
        }
    } else {
        head->unk40++;
        if (head->unk40 >= 7) {
            head->unk40 = 0;
            head->unk7B++;
        }
        for (node = head; node != NULL; node = node->next) {
            node->unk71 = node->unk72 = node->unk73 = 0x80 - head->unk7B * 0x64 / D_8007FAE4[levelIndex];
        }
        head->unk18 += 0x14;
        head->unk14 += 0xC;
        head->unk1C += 0xC;
        handleEntityCollisions(head, 0x12C, 0x1F3);
        if (D_8007FAE4[levelIndex] < head->unk7B) {
            playSoundEffect(8);
        }
        head->unk6A = 0x12;
    }
}

