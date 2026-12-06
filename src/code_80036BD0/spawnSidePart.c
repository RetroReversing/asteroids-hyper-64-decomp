#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 playSoundEffect();
s32 angleCos();
s32 angleSin();
void *allocEntity();
/* Spawns a short-lived part beside the parent, moving 90 degrees off the parent's heading, and gives it the parent's model and serial plus one. */ void spawnSidePart(void *parent)
{
  s16 serial;
  void *part;
  s32 modelId;
  part = allocEntity();
  if (part != NULL)
  {
    playSoundEffect(0x12);
    modelId = *((s32 *) (((char *) parent) + 0x80));
    *((s8 *) (((char *) part) + 0x78)) = 0x64;
    *((s32 *) (((char *) part) + 0x80)) = modelId;
    *((u16 *) (((char *) part) + 0)) = (u16) (*((u16 *) (((char *) parent) + 0)));
    *((u16 *) (((char *) part) + 2)) = (u16) (*((u16 *) (((char *) parent) + 2)));
    *((s32 *) (((char *) part) + 0x1C)) = (s32) (*((s32 *) (((char *) parent) + 0x1C)));
    *((s32 *) (((char *) part) + 0x20)) = (s32) (((s32) (angleCos((s16) ((*((u16 *) (((char *) part) + 0x1E))) - 0x400)) << 0x10)) >> 0xE);
    *((s32 *) (((char *) part) + 0x24)) = (s32) (((s32) (angleSin((s16) ((*((u16 *) (((char *) part) + 0x1E))) - 0x400)) << 0x10)) >> 0xE);
    *((u8 *) (((char *) part) + 0x73)) = 0xC8;
    *((u8 *) (((char *) part) + 0x72)) = 0xC8;
    *((u8 *) (((char *) part) + 0x71)) = 0xC8;
    *((s16 *) (((char *) part) + 0x10)) = 0x2000;
    *((s16 *) (((char *) part) + 0xE)) = 0x2000;
    *((s16 *) (((char *) part) + 0xC)) = 0x2000;
    serial = (*((u16 *) (((char *) parent) + 0x6A))) + 1;
    *((s16 *) (((char *) part) + 0x6A)) = serial;
    *((s32 *) (((char *) part) + 0x38)) = (s32) (serial & 0xFFFF);
    *((s8 *) (((char *) part) + 0x75)) = (s8) ((*((u8 *) (((char *) parent) + 0x75))) - 1);
    *((s8 *) (((char *) part) + 0x74)) = 2;
  }
}

