#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 header; s32 data; s32 bank; s32 unused; } SlotLoad;
s32 MusStartSong();
s32 countVoicesMatchingMask();
void * MusPtrBankSetSingle();
extern s32 sSlotLocked;
extern s32 sSlotAssetsLoaded;
extern s16 sRequestedSlot;
extern SlotLoad sSlotLoadAddrs[];

/* Loads the requested slot's assets once the slot tables are ready and the blocking checks pass, and stores the bank the data loaded into. */ void loadRequestedSlot(void) {
    if ((sSlotAssetsLoaded != 0) && (sSlotLocked == 0) && (countVoicesMatchingMask(2) == 0)) {
        MusPtrBankSetSingle(sSlotLoadAddrs[sRequestedSlot].header);
        sSlotLoadAddrs[sRequestedSlot].bank = MusStartSong(sSlotLoadAddrs[sRequestedSlot].data);
    }
}

