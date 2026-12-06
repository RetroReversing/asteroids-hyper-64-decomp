#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x34]; s32 timer; u8 pad38[0x71 - 0x38]; u8 f71; u8 f72; u8 f73; u8 pad74[4]; u8 f78; } Obj;
s32 playSoundEffect(s16 arg0);
/* Counts frames for an aimed shot; after 61 frames it sets the ready flag and plays the two cue sounds. */
void updateAimedShotTimer(Obj *o) {
    o->timer++;
    o->f71 = o->f72 = o->f73++;
    if (o->timer >= 0x3D) {
        o->f78 = 1;
        playSoundEffect(0x48);
        playSoundEffect(0x5E);
    }
}
