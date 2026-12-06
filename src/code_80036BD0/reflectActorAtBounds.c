#include "common_local_source_103079215525.h"

s32 absS32(s16);
extern volatile int sTypeSizeTable;
/* Flips the sign of an actor's x or z position when it passes the limit for its type, which is a table size plus 0x4000 for x and 0x3000 for z. */ void reflectActorAtBounds(void *actor)
{
  s16 xLimit;
  s16 zLimit;
  s32 typeSize;
  typeSize = *((*((u16 *) (((char *) actor) + 0x6A))) + (&sTypeSizeTable));
  zLimit = typeSize + 0x3000;
  xLimit = typeSize + 0x4000;
  if (absS32(*((s16 *) (((char *) actor) + 0))) > xLimit)
  {
    *((s16 *) (((char *) actor) + 0)) = (s16) (-((s16) ((u16) (*((s16 *) (((char *) actor) + 0))))));
  }
  if (absS32(*((s16 *) (((char *) actor) + 2))) > zLimit)
  {
    *((s16 *) (((char *) actor) + 2)) = (s16) (-((s16) ((u16) (*((s16 *) (((char *) actor) + 2))))));
  }
}
