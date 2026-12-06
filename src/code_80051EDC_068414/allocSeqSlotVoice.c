#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    s32 script;
    s32 priority;
} SeqSlot;

typedef struct {
    u8 pad0[0x10];
    s32 data10;
    u8 pad14[4];
    SeqSlot slots[1];
} SeqBank;

typedef struct {
    u8 pad0[4];
    s32 f4;
    u8 pad8[0x3C];
    s32 f44;
    s32 f48;
    u8 pad4C[0x2C];
    SeqBank *f78;
    s32 f7C;
    s32 f80;
    u8 pad84[0x1A];
    s16 f9E;
    u8 padA0[6];
    s16 fA6;
    u8 padA8[8];
    s16 fB0;
    u8 padB2[0x8A];
} SeqVoice;

void resetSeqChannel(SeqVoice *voice);
extern s32 gAudioVoiceCount;
extern SeqVoice *gAudioDynVoices;
extern s32 gVoiceSerial;

/* Finds a free dynamic voice (or steals the lowest-priority one if it is outranked), binds it to the bank slot's script, and returns its sequence id, or 0 on failure. */ s32 allocSeqSlotVoice(SeqBank *bank, s32 index, s16 arg2, s16 arg3, s32 priority) {
    SeqVoice *voice;
    SeqVoice *best;
    s32 lowestPriority;
    s32 i;

    if (priority == -1) {
        priority = bank->slots[index].priority;
    }
    lowestPriority = priority + 1;
    for (i = 4, voice = gAudioDynVoices; i < gAudioVoiceCount; i++, voice++) {
        if (voice->f4 == 0) {
            resetSeqChannel(voice);
            voice->fA6 = index;
            voice->f78 = bank;
            voice->f9E = arg2;
            voice->fB0 = arg3;
            voice->f48 = priority;
            voice->f44 = gVoiceSerial++;
            if (bank->data10 != 0) {
                voice->f7C = bank->data10;
            }
            voice->f4 = voice->f80 = bank->slots[index].script;
            return voice->f44;
        }
        if (voice->f78 != 0 && voice->f48 < lowestPriority) {
            lowestPriority = voice->f48;
            best = voice;
        }
    }
    if (lowestPriority < priority) {
        resetSeqChannel(best);
        best->fA6 = index;
        best->f78 = bank;
        best->f9E = arg2;
        best->fB0 = arg3;
        best->f48 = priority;
        best->f44 = gVoiceSerial++;
        if (bank->data10 != 0) {
            best->f7C = bank->data10;
        }
        best->f4 = best->f80 = bank->slots[index].script;
        return best->f44;
    }
    return 0;
}

