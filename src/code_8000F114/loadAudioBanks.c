#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    u32 romStart;
    u32 size;
} RomEntry;

typedef struct {
    RomEntry entry[4];
} RomEntryTable;

typedef struct {
    u32 bank;
    u32 waves;
    u32 unk8;
    u8 unkC;
    u8 unkD;
} SlotLoad;

extern void dmaRomToRam(s32 romStart, s32 ramStart, s32 byteCount);
extern void MusPtrBankInitialize();
extern void relocateSoundBank(s32);
extern void setRecordWordAt10(s32, s32);
extern RomEntryTable D_800014E0;
extern RomEntryTable func_80001500;
extern u32 gAudioHeapTop;
extern SlotLoad gAudioBanks[];
extern u8 D_B02DAE18[];
extern u8 D_B02DB920[];
extern u8 D_B02DC868[];
extern u8 D_B02DE290[];

/* Clears the audio bank slots, DMAs each ROM bank and its wave data into RAM above the
 * heap top (16-byte aligned), registers the banks with the audio driver, then links
 * the waves and banks. */
void loadAudioBanks(void) {
    RomEntryTable banks = D_800014E0;
    RomEntryTable waves = func_80001500;
    u32 heap = gAudioHeapTop;
    u32 size;
    u32 i;

    for (i = 0; i < 5; i++) {
        gAudioBanks[i].bank = 0;
        gAudioBanks[i].waves = 0;
        gAudioBanks[i].unk8 = 0;
        gAudioBanks[i].unkC = 0;
        gAudioBanks[i].unkD = 0;
    }
    for (i = 0; i < 4; i++) {
        if (banks.entry[i].romStart != 0) {
            gAudioBanks[i].bank = (heap + 0xF) / 16 * 16;
            size = ((banks.entry[i].size + 0xF) >> 4) << 4;
            dmaRomToRam(banks.entry[i].romStart, gAudioBanks[i].bank, size);
            heap += size;
            gAudioBanks[i].waves = (heap + 0xF) / 16 * 16;
            size = ((waves.entry[i].size + 0xF) >> 4) << 4;
            dmaRomToRam(waves.entry[i].romStart, gAudioBanks[i].waves, size);
            heap += size;
        }
    }
    gAudioHeapTop = heap;
    MusPtrBankInitialize(gAudioBanks[0].bank, D_B02DAE18);
    MusPtrBankInitialize(gAudioBanks[1].bank, D_B02DB920);
    MusPtrBankInitialize(gAudioBanks[2].bank, D_B02DC868);
    MusPtrBankInitialize(gAudioBanks[3].bank, D_B02DE290);
    for (i = 0; i < 5; i++) {
        if (gAudioBanks[i].waves != 0) {
            relocateSoundBank(gAudioBanks[i].waves);
        }
    }
    for (i = 0; i < 5; i++) {
        if (gAudioBanks[i].bank != 0) {
            setRecordWordAt10(gAudioBanks[i].waves, gAudioBanks[i].bank);
        }
    }
}
