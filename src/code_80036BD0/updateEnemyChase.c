#include "common_local_source_103079215642.h"

s32 playSoundEffect();
s16 func_8003DE64();
s32 func_80041960();
s32 func_800419E8();
u32 func_80048314();
extern s16 sSpriteScreenPos[];
extern s32 sActorUpdateParam;
/* Runs the enemy's chase state: steers toward the player, pauses to attack when close, and advances to its next state on a timer. */ void updateEnemyChase(void *enemy)
{
  s32 moveSpeed;
  s32 moveBias;
  s16 enemyX;
  s16 moveResult;
  if ((*((u16 *) (((s8 *) enemy) + 0x6A))) == (*((s32 *) (((s8 *) enemy) + 0x38))))
  {
    moveSpeed = 0x11;
    moveBias = 0;
    moveResult = func_8003DE64(enemy, moveSpeed, moveBias, sActorUpdateParam);
  }
  else
  {
    moveSpeed = 0x22;
    moveBias = 0x800;
    moveResult = func_8003DE64(enemy, moveSpeed, moveBias, sActorUpdateParam);
  }
  func_80041960(enemy);
  if ((*((u8 *) (((s8 *) enemy) + 0x78))) == 1)
  {
    *((s32 *) (((s8 *) enemy) + 0x3C)) = (s32) ((*((s32 *) (((s8 *) enemy) + 0x3C))) + 1);
    if ((*((u16 *) (((s8 *) enemy) + 0x6A))) == (*((s32 *) (((s8 *) enemy) + 0x38))))
    {
      enemyX = *((s16 *) (((s8 *) enemy) + 0));
      if (func_80048314(enemyX - sSpriteScreenPos[0], (*((s16 *) (((s8 *) enemy) + 2))) - sSpriteScreenPos[1], enemyX) < 0x2000U)
      {
        *((s32 *) (((s8 *) enemy) + 0x40)) = 0x3C;
        *((s32 *) (((s8 *) enemy) + 0x3C)) = 0x3C;
      }
      if ((*((s32 *) (((s8 *) enemy) + 0x3C))) >= 0x3C)
      {
        if (moveResult < 0x32)
        {
          playSoundEffect(0x1F);
          func_800419E8(enemy);
          *((s32 *) (((s8 *) enemy) + 0x3C)) = 0;
        }
      }
    }
    else
    {
      *((s32 *) (((s8 *) enemy) + 0x40)) = (s32) ((*((s32 *) (((s8 *) enemy) + 0x40))) + 1);
    }
    if ((*((s32 *) (((s8 *) enemy) + 0x40))) >= 0x3C)
    {
      if ((*((u16 *) (((s8 *) enemy) + 0x6A))) == (*((s32 *) (((s8 *) enemy) + 0x38))))
      {
        playSoundEffect(0x4A);
        *((u8 *) (((s8 *) enemy) + 0x78)) = 3;
      }
      else
      {
        *((u8 *) (((s8 *) enemy) + 0x78)) = 4;
      }
      *((s32 *) (((s8 *) enemy) + 0x40)) = 0;
      *((s32 *) (((s8 *) enemy) + 0x3C)) = 0;
    }
  }
}
