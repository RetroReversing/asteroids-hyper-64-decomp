#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 angleCos(s16);
s32 angleSin(s16);
extern volatile short sSpriteScreenPos[];
/* Places a sprite on an orbit around its anchor point (from sSpriteScreenPos) at the sprite's angle and advances its orbit counter. */ void positionOrbitingSprite(void *sprite)
{
  s32 yOffset;
  *((s32 *) (((char *) sprite) + 0x3C)) = (s32) ((*((s32 *) (((char *) sprite) - -0x3C))) + 0x28);
  *((s16 *) (((char *) sprite) + 0)) = (s16) (sSpriteScreenPos[(*((u8 *) (((char *) sprite) + 0x6E))) * 3] + (((s32) (angleSin(*((s16 *) (((char *) sprite) + 0x3E))) << 0x10)) >> 0x11));
  yOffset = ((s32) (angleCos(*((s16 *) (((char *) sprite) + 0x3E))) << 0x10)) >> 0x11;
  {
    u8 anchorIdx = *((u8 *) (((char *) sprite) + 0x6E));
    s16 *anchor = (s16 *) sSpriteScreenPos + anchorIdx * 3;
    *((s16 *) (((char *) sprite) + 2)) = (s16) (*((u16 *) (((char *) anchor) + 2)) + yOffset);
  }
  *((s8 *) (((char *) sprite) + 0x78)) = 1;
}

