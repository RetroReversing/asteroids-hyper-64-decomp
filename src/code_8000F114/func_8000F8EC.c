#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 type; s32 data; } Slot;
extern u32 sSlotCount;
extern s32 sType4Count;
extern u32 sType8Count;
extern s32 sSlotBytes;
extern Slot sTexturePalettes[];

/* Appends a load slot (kind and value) to sAssetSlots, counting 4- and 8-kind slots and their byte totals. Returns the slot index, or 0 when full. */ u32 func_8000F8EC(s32 data, s32 type) {
    u32 slotIndex;

    if (sSlotCount >= 0x100) {
        return 0;
    }
    sTexturePalettes[sSlotCount].type = type;
    sTexturePalettes[sSlotCount].data = data;
    slotIndex = sSlotCount++;
    if (type == 4) {
        sSlotBytes += 0x20;
        sType4Count++;
    } else if (type == 8) {
        sSlotBytes += 0x200;
        if (++sType8Count >= 0x54) {
            return 0;
        }
    }
    return slotIndex;
}

