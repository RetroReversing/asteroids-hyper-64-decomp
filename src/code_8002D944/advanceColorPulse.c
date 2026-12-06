#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 b[14]; } Anim34450;
extern Anim34450 D_80005D60;

/* Advances an actor's colour pulse one frame. Reads (time, value) pairs from D_80005D60: sets the actor's timer from the pair's time offset and its RGB channels to half the value. At the 0xFF end marker it switches the actor to state 2 and resets the frame counter. */ void advanceColorPulse(u8 *actor) {
    Anim34450 pulseTable = D_80005D60;
    s32 keyIndex;
    u8 brightness;

    (*(s32 *)(actor + 0x3C))++;
    keyIndex = (*(s32 *)(actor + 0x3C) >> 1) << 1;
    if (pulseTable.b[keyIndex] == 0xFF) {
        actor[0x78] = 2;
        *(s32 *)(actor + 0x3C) = 0;
        *(s32 *)(actor + 0x34) = 1;
    } else {
        *(u16 *)(actor + 0x6A) = *(u16 *)(actor + 0x3A) + pulseTable.b[keyIndex];
        brightness = pulseTable.b[*(s32 *)(actor + 0x3C) | 1] >> 1;
        actor[0x73] = brightness;
        actor[0x72] = brightness;
        actor[0x71] = brightness;
    }
}

