#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 b[42]; } Anim3430C;
extern Anim3430C sColorEnvelope;

/* Advances an entity's colour fade one step: sets its offset and RGB from the envelope, or ends the fade at the 0xFF terminator. */ void updateColorEnvelope(u8 *entity) {
    Anim3430C envelope = sColorEnvelope;
    s32 stepIndex;
    u8 brightness;

    (*(s32 *)(entity + 0x3C))++;
    stepIndex = (*(s32 *)(entity + 0x3C) >> 1) << 1;
    if (envelope.b[stepIndex] == 0xFF) {
        *(s32 *)(entity + 0x3C) = 0;
        entity[0x78] = 2;
        *(s32 *)(entity + 0x34) = 0;
    } else {
        *(u16 *)(entity + 0x6A) = *(u16 *)(entity + 0x3A) + envelope.b[stepIndex];
        brightness = envelope.b[*(s32 *)(entity + 0x3C) | 1] >> 1;
        entity[0x73] = brightness;
        entity[0x72] = brightness;
        entity[0x71] = brightness;
    }
}

