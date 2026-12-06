#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 playSoundEffect();
s16 lookupActorIndex();
void *allocEntity();
/* Sets up a tracking shot: clears its timers, sets scale and actor index, spawns a child shot linked both ways, and plays sound 0x53. */ void initTrackingShot(void *arg0)
{
int __repair_constant = 2;

  s16 actorIndex;
  s16 childActorIndex;
  void *child;
  u16 parentField2;
  *((s32 *) (((char *) arg0) + 0x44)) = 0;
  *((s32 *) (((char *) arg0) + 0x40)) = 0;
  *((s32 *) (((char *) arg0) + 0x3C)) = 0;
  *((s32 *) (((char *) arg0) + 0x38)) = 0;
*((s32 *) (((char *) arg0) + 0x34)) = 0;
  actorIndex = lookupActorIndex() + 0x10;
  *((s16 *) (((char *) arg0) + 0x6A)) = actorIndex;
  *((s32 *) (((char *) arg0) + 0x38)) = (s32) (actorIndex & 0xFFFF);
do {
*((s16 *) (((char *) arg0) + 0x10)) = 0x1000;
*((s16 *) (((char *) arg0) + 0xE)) = 0x1000;
} while (0);
*((s16 *) (((char *) arg0) + 0xC)) = 0x1000;
*((s8 *) (((char *) arg0) + 0x74)) = __repair_constant;
*((s8 *) (((char *) arg0) + 0x78)) = 1;
*((s8 *) (((char *) arg0) + 0x75)) = 0;
*((s32 *) (((char *) arg0) + 0x20)) = (s32) *((s32 *) (((char *) arg0) + 0x20)) >> 2;
*((s32 *) (((char *) arg0) + 0x24)) = (s32) *((s32 *) (((char *) arg0) + 0x24)) >> 2;
  child = allocEntity();
  if (child != NULL)
  {
    do
    {
      *((s32 *) (((char *) child) + 0x80)) = (s32) (*((s32 *) (((char *) arg0) + 0x80)));
      childActorIndex = lookupActorIndex(arg0);
      *((s16 *) (((char *) child) + 0x6A)) = childActorIndex;
      *((s32 *) (((char *) child) + 0x38)) = (s32) (childActorIndex & 0xFFFF);
      *((s8 *) (((char *) child) + 0x7A)) = __repair_constant;
      *((s8 *) (((char *) child) + 0x74)) = __repair_constant;
      *((s8 *) (((char *) child) + 0x78)) = 3;
      *((u16 *) (((char *) child) + 0)) = (u16) (*((u16 *) (((char *) arg0) + 0)));
      parentField2 = (u16) (*((u16 *) (((char *) arg0) + 2)));
      *((void **) (((char *) child) + 0x4C)) = arg0;
      *((u16 *) (((char *) child) + 2)) = parentField2;
      *((void **) (((char *) arg0) + 0x48)) = child;
      *((s8 *) (((char *) child) + 0x7F)) = 1;
    }
    while (0);
  }
  playSoundEffect(0x53);
}

