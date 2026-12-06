#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    s16 volumeX;
    s16 volumeY;
    s16 volumeZ;
    u8 pad6[6];
    s16 level;
    u8 padE[0xA];
    s32 position;
    u8 pad1C[0x4E];
    u16 sound;
} AudioVoice;
extern volatile AudioVoice *volatile gAudioVoice;
extern u16 gSoundIdBase;
extern u8 sModelHandles[];
void setSceneLighting(void);
void drawActorModel(void *, void *, s32, s32, s32);

static inline void startPairVoice(u32 soundIndex, s32 advance, s16 posX, s16 posY) {
    if (soundIndex == 2) {
        gAudioVoice->level = 0x1199;
        gAudioVoice->level = 0x1199;
        gAudioVoice->level = 0x1199;
    } else {
        gAudioVoice->level = 0x1000;
        gAudioVoice->level = 0x1000;
        gAudioVoice->level = 0x1000;
    }

    if (advance != 0) {
        gAudioVoice->position += advance;
    }
    gAudioVoice->volumeX = posX;
    gAudioVoice->volumeY = posY;
    gAudioVoice->volumeZ = 0x4000;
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

/* Runs the audio setup helper, then starts the left and right sound effects as two voices at fixed left and right pan positions. */ /* Stops the current audio, then starts the left and right sound effects as two voices at fixed left and right pan positions. */ void playStereoSoundPair(u32 leftSound, u32 rightSound) {
    setSceneLighting();
    startPairVoice(leftSound, 0x10, -0x1E66, 0);
    startPairVoice(rightSound, 0, 0x2000, 0);
}

