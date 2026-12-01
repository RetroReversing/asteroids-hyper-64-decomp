#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 b[34]; } Anim34880;
extern Anim34880 D_80005D9C;
void playSoundEffect(s32);

/* Steps a voice's looping pitch and volume animation one frame, and ends it after the release phase. */ void updateVoiceAnimation(u8 *voice) {
    Anim34880 anim = D_80005D9C;
    u8 value;

    (*(s32 *)(voice + 0x3C))++;
    (*(s32 *)(voice + 0x34))++;
    if (anim.b[(*(s32 *)(voice + 0x3C) >> 1) << 1] == 0xFF) {
        *(s32 *)(voice + 0x3C) = 0;
    }
    *(u16 *)(voice + 0x6A) = *(u16 *)(voice + 0x3A) + anim.b[(*(s32 *)(voice + 0x3C) >> 1) << 1];
    value = anim.b[*(s32 *)(voice + 0x3C) | 1] >> 1;
    voice[0x73] = value;
    voice[0x72] = value;
    voice[0x71] = value;
    if (voice[0x76] != 0) {
        if (*(s32 *)(voice + 0x80) == 0x135) {
            voice[0x7B]++;
            if (voice[0x7B] == 5) {
                voice[0x78] = 7;
                *(s32 *)(voice + 0x3C) = 0;
                voice[0x7B] = 0;
                *(s32 *)(voice + 0x44) = 1;
            }
        } else {
            voice[0x78] = 7;
            *(s32 *)(voice + 0x3C) = 0;
        }
        voice[0x76] = 0;
    } else if (*(s32 *)(voice + 0x34) > 0x12C) {
        playSoundEffect(0x12);
        voice[0x78] = 5;
        *(s32 *)(voice + 0x3C) = 0;
    }
}

