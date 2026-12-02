#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 pad[8]; } RecFD34;
extern u32 sSlotCount;
extern RecFD34 sTexturePalettes[];

/* Returns the slot table entry at slotIndex, or NULL if the index is past sSlotCount. */ RecFD34 *func_8000FD34(u32 slotIndex) {
    return slotIndex < sSlotCount ? &sTexturePalettes[slotIndex] : 0;
}

