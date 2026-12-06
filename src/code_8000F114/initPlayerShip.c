#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s16 unk0; s16 unk2; s16 unk4; u8 p6[6]; s16 unkC; s16 unkE; s16 unk10; u8 p12[2]; s32 unk14; s32 unk18; s32 unk1C; u8 p20[0x4A]; s16 unk6A; u8 p6C[5]; u8 unk71; u8 unk72; u8 unk73; u8 p74[6]; u8 unk7A; u8 p7B[4]; u8 unk7F; s32 unk80; } Voice80010EC0;
typedef struct { Voice80010EC0 *p; } VoiceRef;
#define gVoice (((VoiceRef *) &gAudioVoice)->p)
void * allocEntity(void);
extern s32 D_80000AA0;
extern s32 D_8006E078;
extern void *gAudioVoice;
extern s32 sSoundVolumes;
void loadPsdSet(s32 *, s32);

/* Loads the ship sound/sprite set and allocates the player ship entity, setting its default position, scale and flags. */ s32 initPlayerShip(void) {
    D_8006E078 = sSoundVolumes;
    loadPsdSet(&D_80000AA0, 8);
    gVoice = allocEntity();
    gVoice->unk80 = 1;
    gVoice->unk6A = 0;
    gVoice->unk7A = 5;
    gVoice->unk7F = 0;
    gVoice->unk71 = 0x64;
    gVoice->unk72 = 0x64;
    gVoice->unk73 = 0x64;
    gVoice->unkC = 0x1000;
    gVoice->unkE = 0x1000;
    gVoice->unk10 = 0x1000;
    gVoice->unk0 = 0x1999;
    gVoice->unk2 = 0;
    gVoice->unk4 = -0x2000;
    gVoice->unk14 = 0;
    gVoice->unk18 = 0;
    gVoice->unk1C = 0;
    return 0;
}

