#include "common.h"

typedef struct { u8 pad[8]; } RecFD34;
extern u32 sSlotCount;
extern RecFD34 sTexturePalettes[];

/* Returns the slot table entry at slotIndex, or NULL if the index is past sSlotCount. */ RecFD34 *getSlotEntry(u32 slotIndex) {
    return slotIndex < sSlotCount ? &sTexturePalettes[slotIndex] : 0;
}
