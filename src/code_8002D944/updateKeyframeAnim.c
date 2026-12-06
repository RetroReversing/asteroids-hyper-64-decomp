#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 b[26]; } Anim34514;
extern Anim34514 sKeyframeTable;

/* Advances a keyframe animation one step: sets the frame offset from the base index and the RGB brightness, or ends the animation at the 0xFF terminator. */ void updateKeyframeAnim(u8 *obj) {
    Anim34514 keyframes = sKeyframeTable;
    s32 keyIndex;
    u8 brightness;

    (*(s32 *)(obj + 0x3C))++;
    keyIndex = (*(s32 *)(obj + 0x3C) >> 1) << 1;
    if (keyframes.b[keyIndex] == 0xFF) {
        obj[0x78] = 8;
        *(s32 *)(obj + 0x3C) = 0;
        *(s32 *)(obj + 0x34) = 1;
    } else {
        *(u16 *)(obj + 0x6A) = *(u16 *)(obj + 0x3A) + keyframes.b[keyIndex];
        brightness = keyframes.b[*(s32 *)(obj + 0x3C) | 1] >> 1;
        obj[0x73] = brightness;
        obj[0x72] = brightness;
        obj[0x71] = brightness;
    }
}

