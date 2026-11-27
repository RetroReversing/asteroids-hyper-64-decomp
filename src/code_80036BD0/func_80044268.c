#include "common_local_source_103079215687.h"

s32 playSoundEffect();
void *allocEntity();
s32 nextRandom();
extern s32 D_8006E9FC;
extern s32 D_80075F60;
extern char playerScores[];
void func_80044268(void *arg0)
{
  s32 *temp_v1;
  s8 temp_v0_2;
  void *temp_v0;
  u16 temp_h2;
  char *__base_D_8007F8FC;
  if (*((u8 *) (((char *) arg0) + 0x76)) != 0) {
    playSoundEffect(0x75);
    __base_D_8007F8FC = playerScores;
    temp_v1 = ((*((u8 *) (((char *) arg0) + 0x6E))) * 4) + __base_D_8007F8FC;
    *temp_v1 += 0x32;
    temp_v0 = allocEntity();
    if (temp_v0 != NULL) {
      *((u16 *) (((char *) temp_v0) + 0)) = (u16) (*((u16 *) (((char *) arg0) + 0)));
      temp_h2 = *((u16 *) (((char *) arg0) + 2));
      *((s32 *) (((char *) temp_v0) + 0x80)) = 0x25B;
      *((s32 *) (((char *) temp_v0) + 0x38)) = 0x45;
      *((s8 *) (((char *) temp_v0) + 0x77)) = 0x45;
      *((s16 *) (((char *) temp_v0) + 0x6A)) = 0xFE;
      *((s32 *) (((char *) temp_v0) + 0x34)) = 0;
      *((u16 *) (((char *) temp_v0) + 2)) = temp_h2;
      *((u16 *) (((char *) temp_v0) + 0)) = (u16) (*((u16 *) (((char *) arg0) + 0)));
      *((u16 *) (((char *) temp_v0) + 2)) = (u16) (*((u16 *) (((char *) arg0) + 2)));
      temp_v0_2 = (nextRandom() >> 0xA) + 0x40;
      *((s8 *) (((char *) temp_v0) + 0x73)) = temp_v0_2;
      *((s8 *) (((char *) temp_v0) + 0x72)) = temp_v0_2;
      *((s8 *) (((char *) temp_v0) + 0x71)) = temp_v0_2;
      *((s8 *) (((char *) temp_v0) + 0x74)) = 2;
    }
    if ((D_80075F60 != 0) && (D_8006E9FC != 0)) {
      D_8006E9FC -= 1;
    }
    *((s8 *) (((char *) arg0) + 0x78)) = 2;
  }
}
