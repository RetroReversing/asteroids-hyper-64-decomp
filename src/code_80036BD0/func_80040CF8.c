#include "common_local_source_103079215625.h"

s32 playSoundEffect();
s32 func_800170B4();
void *allocEntity();
s32 nextRandom();
extern char playerScores[];
void func_80040CF8(void *arg0)
{
    char *__base_D_8007F8FC;
  s8 temp_v0_2;
  s32 *temp_v1;
  void *temp_v0;
  if ((*((u8 *) (((char *) arg0) + 0x76))) != 0)
  {
    playSoundEffect(0xF);
 do { __base_D_8007F8FC = playerScores;
 temp_v1 = (((*((u8 *) (((char *) arg0) + 0x6E))) * 2) * 2) + __base_D_8007F8FC; *temp_v1 += 0xC8; temp_v0 = allocEntity(); if (temp_v0 != NULL) { *((u16 *) (((char *) temp_v0) + 0)) = (u16) (*((u16 *) (((char *) arg0) + 0))); *((u16 *) (((char *) temp_v0) + 2)) = (u16) (*((u16 *) (((char *) arg0) + 2))); *((s32 *) (((char *) temp_v0) + 0x80)) = 0x25A; *((s32 *) (((char *) temp_v0) + 0x38)) = (s32) ((nextRandom() & 1) * 0x10); *((s16 *) (((char *) temp_v0) + 0x6A)) = 0xFE; *((s32 *) (((char *) temp_v0) + 0x34)) = 0; *((u8 *) (((char *) temp_v0) + 0x77)) = (u8) (*((u8 *) (((char *) temp_v0) + 0x3B))); *((u16 *) (((char *) temp_v0) + 0)) = (u16) (*((u16 *) (((char *) arg0) + 0))); *((u16 *) (((char *) temp_v0) + 2)) = (u16) (*((u16 *) (((char *) arg0) + 2))); temp_v0_2 = (nextRandom() >> 0xA) + 0x40; *((s8 *) (((char *) temp_v0) + 0x73)) = temp_v0_2; *((s8 *) (((char *) temp_v0) + 0x72)) = temp_v0_2; *((s8 *) (((char *) temp_v0) + 0x71)) = temp_v0_2; *((s8 *) (((char *) temp_v0) + 0x74)) = 2; } func_800170B4(0x4B); *((s8 *) (((char *) arg0) + 0x78)) = 2; } while (0);
  }
}
