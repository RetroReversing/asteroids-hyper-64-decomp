#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x34]; s32 unk34; s32 unk38; s32 unk3C; u8 pad40[0x24]; s16 unk64; u8 pad66[0xB]; u8 unk71; u8 unk72; u8 unk73; u8 unk74; u8 unk75; u8 unk76; u8 unk77; u8 unk78; u8 unk79; u8 pad7A[6]; s32 unk80; } Ent;
s32 playSoundEffect(s16);
void releaseEntity(void *);
/* Fades an entity's RGB brightness by its fade timer and mode, releasing it once the brightness drops below 16; some entity types also blink or cycle their colour here. */ void updateEntityFade(Ent *ent) {
    s32 brightness;

    if (ent->unk38 == 0) {
        brightness = ent->unk72 << 8;
    } else {
        brightness = ent->unk71 << 8;
    }
    if (ent->unk3C < 0 || --ent->unk3C < 0) {
        brightness -= ent->unk34;
    }
    brightness >>= 8;
    if (brightness < 0x10) {
        releaseEntity(ent);
        return;
    }
    if (ent->unk80 == 0x25E) {
        ent->unk71 = brightness;
        ent->unk72 = brightness;
        ent->unk73 = brightness;
    }
    if (ent->unk80 == 0x133) {
        if (ent->unk64 != 0) {
            ent->unk64--;
        }
        if (ent->unk76 != 0) {
            playSoundEffect(0x49);
            ent->unk64 = 0xF;
        }
        ent->unk71 = brightness;
        ent->unk72 = brightness;
        ent->unk73 = brightness;
        ent->unk77 = (ent->unk79 >> 2) % 12;
        ent->unk79++;
    } else if (ent->unk38 == 0) {
        ent->unk71 = 0;
        ent->unk73 = 0;
        ent->unk72 = brightness;
    } else if (ent->unk38 == 1) {
        ent->unk72 = 0;
        ent->unk73 = brightness;
        ent->unk71 = brightness;
    } else if (ent->unk38 == 2) {
        ent->unk72 = 0;
        ent->unk73 = 0;
        ent->unk71 = brightness;
    }
    ent->unk74 = 2;
}

