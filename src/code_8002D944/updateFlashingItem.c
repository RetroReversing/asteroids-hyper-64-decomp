#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 playerScores[];
extern s32 D_80075E20;
void playSoundEffect(s32);
void doNothingCallbackAZ(s32);
void releaseEntity(u8 *);

/* Per-frame update for a flashing pickup: fades its scale, pulses its brightness, and awards score when collected. */ void updateFlashingItem(u8 *item) {
    u8 brightness;

    (*(s32 *)(item + 0x3C))++;
    if (*(s32 *)(item + 0x3C) < 0x20) {
        *(s32 *)(item + 0x20) = (*(s32 *)(item + 0x20) * 0xF33) >> 12;
        *(s32 *)(item + 0x24) = (*(s32 *)(item + 0x24) * 0xF33) >> 12;
    }
    if (item[0x71] > 0x80) {
        item[0x71] = item[0x72] = item[0x73] = 0x80;
        *(s32 *)(item + 0x34) = -1;
    } else if (item[0x71] < 0x40) {
        item[0x71] = item[0x72] = item[0x73] = 0x40;
        *(s32 *)(item + 0x34) = 1;
    }
    brightness = item[0x73] + item[0x37];
    item[0x71] = item[0x72] = item[0x73] = brightness;
    if (item[0x76] == 1) {
        playSoundEffect(0xF);
        if (*(s32 *)(item + 0x80) == 0x12E) {
            playerScores[item[0x6E]] += 0x32;
        } else {
            playerScores[item[0x6E]] += 0x190;
        }
        doNothingCallbackAZ(3);
        releaseEntity(item);
        D_80075E20--;
    } else if ((u32)(*(s32 *)(*(u8 **)(item + 0x5C) + 0xC) * 60) < *(u32 *)(item + 0x3C)) {
        playSoundEffect(0x12);
        item[0x78] = 4;
        *(s32 *)(item + 0x3C) = 0;
    }
}

