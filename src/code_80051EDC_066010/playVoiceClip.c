#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in playVoiceClip in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Entry {
    u8 pad00[0x78];
    u8 *owner;      /* 0x78 */
    u8 pad7C[0x2A];
    u16 slot;       /* 0xA6 */
    u8 padA8[0x94];
} Entry;

extern s32 gAudioVoiceCount;
extern Entry *gAudioDynVoices;
extern s32 sSoundBankData;
extern u8 *gFirstSoundBank;
extern u8 *sNextSoundBank;
s32 setupVoiceClip(Entry *e, u8 *obj, s32 a, s32 b, s32 c, s32 d);
s32 allocSeqSlotVoice(u8 *obj, s32 a, s32 b, s32 c, s32 d);

/* Plays a voice clip from the pending or current voice bank; reuses a matching dynamic voice slot when one exists. */
/* Plays a voice clip from the pending or current voice bank; reuses a matching dynamic voice slot when one exists. */ s32 playVoiceClip(s32 slot, s32 offset1, s32 offset2, s32 useDynVoice, s32 pitchParam) {
    u8 *bank;
    Entry *dynVoice;
    s32 idx;
    s32 result;

    if (sNextSoundBank != NULL) {
        bank = sNextSoundBank;
        sNextSoundBank = NULL;
    } else {
        bank = gFirstSoundBank;
        if (bank == NULL) {
            sSoundBankData = 0;
            return 0;
        }
    }
    if (sSoundBankData == 0) {
        sSoundBankData = *(s32 *)(bank + 0x10);
    }
    if (useDynVoice != 0) {
        dynVoice = gAudioDynVoices;
        for (idx = 4; idx < gAudioVoiceCount; idx++, dynVoice++) {
            if (dynVoice->slot == slot && dynVoice->owner == bank) {
                if (pitchParam == -1) {
                    pitchParam = *(s32 *)(bank + (slot << 3) + 0x1C);
                }
                result = setupVoiceClip(dynVoice, bank, slot, offset1, offset2, pitchParam);
                sSoundBankData = 0;
                return result;
            }
        }
    }
    result = allocSeqSlotVoice(bank, slot, offset1, offset2, pitchParam);
    sSoundBankData = 0;
    return result;
}

