#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Partial candidate from function #184683594999 in project #43; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK MusSetMasterVolume(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK MusPtrBankInitialize(s32, s32);                    /* extern */
M2C_UNK relocateSoundBank(s32);                         /* extern */
M2C_UNK __MusIntFifoOpen(s32);                         /* extern */
M2C_UNK resetSeqChannel(s32);                         /* extern */
M2C_UNK func_8006D570(s32);                         /* extern */
M2C_UNK setupAudioSynthThread(void *, s32, M2C_UNK);        /* extern */
M2C_UNK musIntMemInit(s32, s32);                    /* extern */
s32 musIntMemMalloc(s32);                             /* extern */
M2C_UNK getAudioHeapUsed();                            /* extern */
M2C_UNK alSynAddPlayer(M2C_UNK *, s32 *);            /* extern */
M2C_UNK alSynAllocVoice(M2C_UNK *, s32, s16 *);       /* extern */
extern s32 osTvType;
extern s32 D_800FD870;
extern s32 *D_800FD874;
extern M2C_UNK *D_800FD878;
extern s32 gAudioVoiceCount;
extern s32 gAudioSynVoiceBase;
extern s32 gAudioVoices;
extern s32 gAudioDynVoices;
extern s32 D_800FD894;
extern s32 gAudioFrameUsec;
extern s32 gVoiceSerial;
extern s32 sRandomSeed;
extern s32 sSoundBankData;
extern s32 sPendingEntry;
extern s32 D_800FD8B4;
extern s32 gFirstSoundBank;
extern s32 sNextSoundBank;
extern s32 gActorCmdCallback;
extern s32 sDmaFlags;
extern s32 s64ddPiHandle;
extern M2C_UNK gAudioSynth;
extern M2C_UNK updateAudioVoices;

/* Sets up the audio driver from a config block: voice pools, master volume, and the synth player. */
void initAudioDriver(void *config) {
    struct {
        s16 f10;
        s16 f12;
        s8 f14;
    } __repair_frame;
    s32 *playerHandle;
    s32 tableA;
    s32 tableB;
    s32 tableC;
    s32 voiceBlock;
    s32 voiceIndex;
    s32 voiceOffset;
    s32 synVoiceOffset;

    s64ddPiHandle = M2C_FIELD(config, const s32 *, 0x40);
    sDmaFlags = M2C_FIELD(config, const s32 *, 0);
    gAudioVoiceCount = M2C_FIELD(config, const s32 *, 4) + 4;
    if (osTvType == 0) {
        D_800FD894 = 0x32;
    } else {
        D_800FD894 = 0x3C;
    }
    gAudioFrameUsec = 0xF4240 / (s32) D_800FD894;
    musIntMemInit(M2C_FIELD(config, const s32 *, 0x10), M2C_FIELD(config, const s32 *, 0x14));
    func_8006D570(M2C_FIELD(config, const s32 *, 8));
    gAudioSynVoiceBase = musIntMemMalloc((gAudioVoiceCount - 4) * 0x1C);
    voiceBlock = musIntMemMalloc(gAudioVoiceCount * 0x13C);
    gAudioVoices = voiceBlock;
    gAudioDynVoices = voiceBlock + 0x4F0;
    __MusIntFifoOpen(M2C_FIELD(config, const s32 *, 0x24));
    tableA = M2C_FIELD(config, const s32 *, 0x18);
    sSoundBankData = 0;
    sPendingEntry = 0;
    if (tableA != 0) {
        tableB = M2C_FIELD(config, const s32 *, 0x1C);
        if (tableB != 0) {
            MusPtrBankInitialize(tableA, tableB);
        }
    }
    tableC = M2C_FIELD(config, const s32 *, 0x20);
    sNextSoundBank = 0;
    gFirstSoundBank = 0;
    if (tableC != 0) {
        relocateSoundBank(tableC);
    }
    gActorCmdCallback = 0;
    D_800FD8B4 = 2;
    setupAudioSynthThread(config, D_800FD894, 2);
    MusSetMasterVolume(3, 0x7FFF);
    gVoiceSerial = 1;
    sRandomSeed = 0x12345678;
    playerHandle = &D_800FD870;
    (*playerHandle) = 0;
    D_800FD878 = &updateAudioVoices;
    D_800FD874 = playerHandle;
    voiceIndex = 0;
    alSynAddPlayer(&gAudioSynth, playerHandle);
    if (voiceIndex < gAudioVoiceCount) {
        synVoiceOffset = -0x70;
        voiceOffset = 0;
        do {
            M2C_FIELD((voiceOffset + gAudioVoices), s8 *, 0xC9) = 0;
            resetSeqChannel(gAudioVoices + voiceOffset);
            __repair_frame.f14 = 0;
            __repair_frame.f10 = (s16) M2C_FIELD(config, const s32 *, 0xC);
            __repair_frame.f12 = 0;
            if (voiceIndex >= 4) {
                alSynAllocVoice(&gAudioSynth, gAudioSynVoiceBase + synVoiceOffset, &__repair_frame);
            }
            synVoiceOffset += 0x1C;
            voiceIndex += 1;
            voiceOffset += 0x13C;
        } while (voiceIndex < gAudioVoiceCount);
    }
    getAudioHeapUsed();
}

