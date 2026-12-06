#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s16 lookupActorValue();
s16 angleCos();
s16 angleSin();
s32 nextRandom();
/* Initializes a new actor with a random heading and speed, gray tint and state 1; unless its velocity was preset, it sets dx/dy from that heading, and model 0x13F is made bright white. */ /* Initializes a new actor with a random heading and speed, gray tint and state 1; unless its velocity was preset, it sets dx/dy from that heading, and model 0x13F is made bright white. */ void initRandomDriftActor(void *actor)
{
  s32 scaledSpeed;
  s32 roll;
  s32 speed;
  s32 angle;
 { roll = nextRandom(); angle = nextRandom() >> 3; *((u8 *) (((char *) actor) + 0x73)) = 0x80; *((u8 *) (((char *) actor) + 0x72)) = 0x80; *((u8 *) (((char *) actor) + 0x71)) = 0x80; *((s8 *) (((char *) actor) + 0x74)) = 0; *((s16 *) (((char *) actor) + 0x6A)) = lookupActorValue(actor); }
  {
    s32 velocityPreset = *((s32 *) (((char *) actor) + 0x5C));
    *((s8 *) (((char *) actor) + 0x78)) = 1;
    if (velocityPreset == 0)
  {
    { scaledSpeed = angleCos((s16) angle) * (speed = (((u32) (roll & 0xFFFF)) >> 6) + 0x266); }
    loop_goto_1:
    {
      *((s32 *) (((char *) actor) + 0x20)) = (s32) (scaledSpeed >> 8);
    }
    if (0)
    {
        goto loop_goto_1;
    }
    *((s32 *) (((char *) actor) + 0x24)) = (s32) (((s32) (angleSin((s16) angle) * speed)) >> 8);
  }
  }
  if ((*((s32 *) (((char *) actor) + 0x80))) == 0x13F)
  {
    *((u8 *) (((char *) actor) + 0x73)) = 0xFF;
    *((u8 *) (((char *) actor) + 0x72)) = 0xFF;
    *((u8 *) (((char *) actor) + 0x71)) = 0xFF;
    *((s8 *) (((char *) actor) + 0x74)) = 1;
    *((s8 *) (((char *) actor) + 0x7F)) = 1;
  }
}

