#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 *addr; s32 size; } Entry;
typedef struct { s32 a; s32 b; s32 c; s32 d; } Slot;
s32 dmaRomToRam();
s32 memSet();
s32 MusPtrBankInitialize();
extern s32 gAudioHeapTop;
extern Slot sSlotLoadAddrs[];
extern u8 D_B03EA380[];
extern u8 D_B03FE810[];
extern u8 D_B03FEFA0[];

/* Copies the primary, secondary and tertiary asset blocks for one slot into 16-byte aligned RAM after the current heap base, and records their load addresses. */ void loadSlotAssets(s16 slotId) {
    Entry primary[19];
    Entry secondary[19];
    Entry tertiary[19];
    s32 nextAddr = gAudioHeapTop;
    s32 size;

    memSet(primary, 0, sizeof(primary));
    primary[17].addr = D_B03FE810;
    primary[17].size = 0x788;
    memSet(secondary, 0, sizeof(secondary));
    secondary[17].addr = D_B03FEFA0;
    secondary[17].size = 0x599;
    memSet(tertiary, 0, sizeof(tertiary));
    tertiary[17].addr = D_B03EA380;
    tertiary[17].size = 0x14482;

    if (primary[slotId].addr != 0) {
        sSlotLoadAddrs[slotId].a = (u32) (nextAddr + 0xF) / 16 * 16;
        size = (u32) (primary[slotId].size + 0xF) / 16 * 16;
        dmaRomToRam(primary[slotId].addr, sSlotLoadAddrs[slotId].a, size);
        nextAddr += size;
        sSlotLoadAddrs[slotId].b = (u32) (nextAddr + 0xF) / 16 * 16;
        dmaRomToRam(secondary[slotId].addr, sSlotLoadAddrs[slotId].b, (u32) (secondary[slotId].size + 0xF) / 16 * 16);
        MusPtrBankInitialize(sSlotLoadAddrs[slotId].a, tertiary[slotId].addr);
    }
}

