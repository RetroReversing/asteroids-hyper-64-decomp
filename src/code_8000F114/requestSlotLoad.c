#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 loadSlotAssets(s32);
s32 MusStartSong(s32);
s32 MusPtrBankSetSingle(s32);
extern s32 sSlotLocked;
extern s32 sSlotAssetsLoaded;
extern s16 sRequestedSlot;
extern s32 sSlotLoadAddrs;

/* Loads slot 0x11's assets the first time it is requested, then records the requested slot id. Does nothing while sSlotLocked is set. */
void requestSlotLoad(s16 slotId)
{
  s32 *slotBase;
  void *slotEntry;
  if (!(slotId < 0x13))
  {
    return;
  }
  if (!(sSlotLocked == 0))
  {
    return;
  }
  if (!(sSlotAssetsLoaded == 0))
  {
    return;
  }
  if (!(slotId == 0x11))
  {
    return;
  }
  {
    loadSlotAssets(0x11);
    slotEntry = (void *) (&sSlotLoadAddrs);
    MusPtrBankSetSingle(*((s32 *) (((char *) slotEntry) + 0x110)));
    slotEntry = (void *) (((char *) slotEntry) + 0x110);
    *((s32 *) (((char *) slotEntry) + 8)) = MusStartSong(*((s32 *) (((char *) slotEntry) + 4)));
    sSlotAssetsLoaded = 1;
    do { sRequestedSlot = slotId; } while (0);
  }
}
