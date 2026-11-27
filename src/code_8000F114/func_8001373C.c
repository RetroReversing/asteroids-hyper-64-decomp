#include "common_local_source_103079215239.h"

s32 func_8002EEF0(s32);
s32 func_8002EEFC(s32);
extern s32 D_80071FD0;
extern s32 D_80078DC4;
extern s32 playerScores;
extern s32 D_8007F90C;
extern s32 sLevelIndex;
void func_8001373C(void *arg0)
{
  s32 temp;
  D_8007F90C = *((s32 *) (((char *) arg0) + 0x10));
  sLevelIndex = 0;
  playerScores = *((s32 *) (((char *) arg0) + 0x14));
  temp = *((s32 *) (((char *) arg0) + 0x24));
  D_80071FD0 = *((s32 *) (((char *) arg0) + 0x18));
  D_80078DC4 = *((s32 *) (((char *) arg0) + 0x20));
  func_8002EEF0(temp);
  func_8002EEFC(*((s32 *) (((char *) arg0) + 0x28)));
}
