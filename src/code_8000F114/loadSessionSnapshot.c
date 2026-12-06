#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 setSavedLevelIndex(s32);
s32 setSavedSetupValue(s32);
extern s32 sSoundPageValue;
extern s32 D_80078DC4;
extern s32 playerScores;
extern s32 D_8007F90C;
extern s32 sLevelIndex;
/* Restores the session state from a saved snapshot block: score, sound page, and the two setup values (passed to setSavedLevelIndex and setSavedSetupValue). */ void loadSessionSnapshot(void *snapshot)
{
  s32 levelIndex;
  D_8007F90C = *((s32 *) (((char *) snapshot) + 0x10));
  sLevelIndex = 0;
  playerScores = *((s32 *) (((char *) snapshot) + 0x14));
  levelIndex = *((s32 *) (((char *) snapshot) + 0x24));
  sSoundPageValue = *((s32 *) (((char *) snapshot) + 0x18));
  D_80078DC4 = *((s32 *) (((char *) snapshot) + 0x20));
  setSavedLevelIndex(levelIndex);
  setSavedSetupValue(*((s32 *) (((char *) snapshot) + 0x28)));
}

