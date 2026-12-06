#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    s16 volumeX;
    s16 volumeY;
    s16 volumeZ;
    u8 pad6[6];
    s16 level;
    u8 padE[6];
    s32 unk14;
    s32 position;
    u8 pad1C[0x4E];
    u16 sound;
} AudioVoice;
extern volatile AudioVoice *volatile gAudioVoice;
extern u16 gSoundIdBase;
extern u8 sModelHandles[];
void setSceneLighting(void);
void drawActorModel(void *, void *, s32, s32, s32);

/* Sets up the shared audio voice for one sound effect: the level (quieter for index 1),
 * volume and position, then picks the sound id from gSoundIdBase (indices 1 and 2 swap)
 * and starts playback for indices below 8. */
void playSceneSound(u32 soundIndex) {
    setSceneLighting();
    if (soundIndex == 1) {
        gAudioVoice->level = 0x1199;
        gAudioVoice->level = 0x1199;
        gAudioVoice->level = 0x1199;
    } else {
        gAudioVoice->level = 0x1000;
        gAudioVoice->level = 0x1000;
        gAudioVoice->level = 0x1000;
    }
    gAudioVoice->unk14 = 0x2E1;
    gAudioVoice->volumeX = 0x1999;
    gAudioVoice->volumeY = 0;
    gAudioVoice->volumeZ = 0x4000;
    gAudioVoice->position += 0x10;
    gAudioVoice->sound = gSoundIdBase + soundIndex;
    if (soundIndex == 1) {
        gAudioVoice->sound = gSoundIdBase + 2;
    } else if (soundIndex == 2) {
        gAudioVoice->sound = gSoundIdBase + 1;
    }
    if (soundIndex < 8) {
        drawActorModel(gAudioVoice, sModelHandles, 0, 0, 1);
    }
}
