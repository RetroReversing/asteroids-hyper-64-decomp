#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Partial candidate from function #98784249633 in project #23; rechecked locally. */
/* adapted from similar verified C in seqHandleChannelCommand in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x44];
    s32 i44;
    u8 pad48[0x7C - 0x48];
    s32 i7C;
    u8 pad80[0x13C - 0x80];
} Rec;

typedef struct {
    u8 pad0[0x44];
    s32 i44;
    s32 depth48;
    u8 pad4C[0x78 - 0x4C];
    s32 i78;
    s32 i7C;
    u8 pad80[0x9E - 0x80];
    s16 h9E;
    u8 padA0[0xB0 - 0xA0];
    s16 hB0;
} Obj;

s32 allocSeqSlotVoice(s32, s32, s32, s32, s32);
extern s32 gAudioVoiceCount;
extern Rec *gAudioVoices;

/* Reads a slot index from the sequence script, allocates a voice for it, and copies the sequence's i44/i7C into every channel with that voice id. */ /* Reads a variable-length value from the sequence script, evaluates it, and copies the sequence's i44/i7C fields into any voice channel whose id matches the result. Returns the advanced script pointer. */ u8 *seqCmdAllocVoice(Obj *seqObj, u8 *scriptPos) {
    s32 slotIndex;
    s32 voiceId;
    s32 i;
    s32 unusedCount;
    Rec *voice;

    slotIndex = *scriptPos++;
    if (slotIndex >= 0x80) {
        slotIndex = ((slotIndex & 0x7F) << 8) + *scriptPos++;
    }
    seqObj->depth48++;
    voiceId = allocSeqSlotVoice(seqObj->i78, slotIndex, seqObj->h9E, seqObj->hB0, seqObj->depth48);
    seqObj->depth48--;
    if (voiceId != 0) {
        voice = gAudioVoices;
        for (i = 0; i < gAudioVoiceCount; i++, voice++) {
            if (voice->i44 == voiceId) {
                voice->i44 = seqObj->i44;
                voice->i7C = seqObj->i7C;
            }
        }
    }
    return scriptPos;
}

