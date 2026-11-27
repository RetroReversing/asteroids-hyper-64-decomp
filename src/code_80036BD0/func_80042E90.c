#include "common_local_source_103079215667.h"

s32 playSoundEffect();
s32 angleSin();
s32 angleCos();
void *allocEntity();
void func_80042E90(void *arg0)
{
  s16 temp_v0_2;
  void *temp_v0;
  s32 temp_v1;
  temp_v0 = allocEntity();
  if (temp_v0 != NULL)
  {
    playSoundEffect(0x12);
    temp_v1 = *((s32 *) (((char *) arg0) + 0x80));
    *((s8 *) (((char *) temp_v0) + 0x78)) = 0x64;
    *((s32 *) (((char *) temp_v0) + 0x80)) = temp_v1;
    *((u16 *) (((char *) temp_v0) + 0)) = (u16) (*((u16 *) (((char *) arg0) + 0)));
    *((u16 *) (((char *) temp_v0) + 2)) = (u16) (*((u16 *) (((char *) arg0) + 2)));
    *((s32 *) (((char *) temp_v0) + 0x1C)) = (s32) (*((s32 *) (((char *) arg0) + 0x1C)));
    *((s32 *) (((char *) temp_v0) + 0x20)) = (s32) (((s32) (angleSin((s16) ((*((u16 *) (((char *) temp_v0) + 0x1E))) - 0x400)) << 0x10)) >> 0xE);
    *((s32 *) (((char *) temp_v0) + 0x24)) = (s32) (((s32) (angleCos((s16) ((*((u16 *) (((char *) temp_v0) + 0x1E))) - 0x400)) << 0x10)) >> 0xE);
    *((u8 *) (((char *) temp_v0) + 0x73)) = 0xC8;
    *((u8 *) (((char *) temp_v0) + 0x72)) = 0xC8;
    *((u8 *) (((char *) temp_v0) + 0x71)) = 0xC8;
    *((s16 *) (((char *) temp_v0) + 0x10)) = 0x2000;
    *((s16 *) (((char *) temp_v0) + 0xE)) = 0x2000;
    *((s16 *) (((char *) temp_v0) + 0xC)) = 0x2000;
    temp_v0_2 = (*((u16 *) (((char *) arg0) + 0x6A))) + 1;
    *((s16 *) (((char *) temp_v0) + 0x6A)) = temp_v0_2;
    *((s32 *) (((char *) temp_v0) + 0x38)) = (s32) (temp_v0_2 & 0xFFFF);
    *((s8 *) (((char *) temp_v0) + 0x75)) = (s8) ((*((u8 *) (((char *) arg0) + 0x75))) - 1);
    *((s8 *) (((char *) temp_v0) + 0x74)) = 2;
  }
}
