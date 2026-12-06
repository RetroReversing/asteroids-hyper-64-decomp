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

/* Starts one positioned sound on the shared audio voice. */
static inline void startQuadrantVoice(u32 mode, s32 advance, s16 posX, s16 posY) {
    if (mode == 2) {
        gAudioVoice->level = 0xCCC;
        gAudioVoice->level = 0xCCC;
        gAudioVoice->level = 0xCCC;
    } else {
        gAudioVoice->level = 0xB33;
        gAudioVoice->level = 0xB33;
        gAudioVoice->level = 0xB33;
    }

    if (advance != 0) {
        gAudioVoice->position += advance;
    }
    gAudioVoice->volumeX = posX;
    gAudioVoice->volumeY = posY;
    gAudioVoice->volumeZ = 0x4000;
    gAudioVoice->sound = gSoundIdBase + mode;
    if (mode == 1) {
        gAudioVoice->sound = gSoundIdBase + 2;
    } else if (mode == 2) {
        gAudioVoice->sound = gSoundIdBase + 1;
    }
    if (mode < 8) {
        drawActorModel(gAudioVoice, sModelHandles, 0, 0, 1);
    }
}

/* Resets the sound system, then plays one sound in each of the four corners of the screen. */
void playQuadrantSounds(s32 leftLowSound, s32 rightLowSound, s32 leftHighSound, s32 rightHighSound) {
    setSceneLighting();
    startQuadrantVoice(leftLowSound, 0x10, -0x1E66, -0xB33);
    startQuadrantVoice(rightLowSound, 0, 0x2000, -0xB33);
    startQuadrantVoice(leftHighSound, 0, -0x1E66, 0x14CC);
    startQuadrantVoice(rightHighSound, 0, 0x2000, 0x14CC);
}
