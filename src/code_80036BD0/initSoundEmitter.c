#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void *allocEntity();
extern u16 sEmitterSerial;
extern void *sFirstEmitter;
extern void *sSecondEmitter;
extern s32 sSoundPage;

inline static char *serialField(void *entity)
{
  return ((char *) entity) + 0x34;
}

/* State 0 init: stamps the entity with the next emitter serial, spawns two child emitters (states 1 and 2) and keeps them in sFirstEmitter and sSecondEmitter. */
void initSoundEmitter(void *entity)
{
  u16 serial;
  void *firstChild;
  void *secondChild;
  serial = sEmitterSerial + 1;
  *((s8 *) (((char *) entity) + 0x78)) = 3;
  *((s8 *) (((char *) entity) + 0x7A)) = 2;
  *((s8 *) (((char *) entity) + 0x75)) = 0;
  *((u8 *) (((char *) entity) + 0x73)) = 0xFF;
  *((u8 *) (((char *) entity) + 0x72)) = 0xFF;
  *((u8 *) (((char *) entity) + 0x71)) = 0xFF;
  *((u16 *) (((char *) entity) + 0x6A)) = serial;
  *((s32 *) serialField(entity)) = (s32) (serial & 0xFFFF);
  firstChild = allocEntity();
  if (firstChild != NULL)
  {
    *((s32 *) (((char *) firstChild) + 0x80)) = 0x3F3;
    *((s8 *) (((char *) firstChild) + 0x75)) = 0;
    *((s8 *) (((char *) firstChild) + 0x78)) = 1;
    *((s16 *) (((char *) firstChild) + 0x6A)) = (s16) ((*((u16 *) (((char *) entity) + 0x6A))) - 1);
    *((s32 *) (((char *) firstChild) + 0x14)) = 0;
    if (sSoundPage == 6) {
        *((s16 *) (((char *) firstChild) + 0)) = 0x32C8;
    } else {
        *((s16 *) (((char *) firstChild) + 0)) = -0x32C8;
    }
    do { *((s16 *) (((char *) firstChild) + 2)) = 0x1F40; } while (0);
    *((s8 *) (((char *) firstChild) + 0x73)) = 0x10;
    *((s8 *) (((char *) firstChild) + 0x72)) = 0x10;
    *((s8 *) (((char *) firstChild) + 0x71)) = 0x10;
    *((s16 *) (((char *) firstChild) + 0x10)) = 0x1CCC;
    *((s16 *) (((char *) firstChild) + 0xE)) = 0x1CCC;
    *((s16 *) (((char *) firstChild) + 0xC)) = 0x1CCC;
  }
  sFirstEmitter = firstChild;
  secondChild = allocEntity(firstChild);
  if (secondChild != NULL)
  {
    *((s32 *) (((char *) secondChild) + 0x80)) = 0x3F3;
    *((s8 *) (((char *) secondChild) + 0x75)) = 0;
    *((s8 *) (((char *) secondChild) + 0x78)) = 2;
    *((u16 *) (((char *) secondChild) + 0x6A)) = (u16) (*((u16 *) (((char *) entity) + 0x6A)));
    if (sSoundPage == 6) {
        *((s16 *) (((char *) secondChild) + 0)) = 0x32C8;
    } else {
        *((s16 *) (((char *) secondChild) + 0)) = -0x32C8;
    }
    *((s16 *) (((char *) secondChild) + 2)) = 0x1F40;
    *((s8 *) (((char *) secondChild) + 0x73)) = 0x40;
    *((s8 *) (((char *) secondChild) + 0x72)) = 0x40;
    *((s8 *) (((char *) secondChild) + 0x71)) = 0x40;
    *((s16 *) (((char *) secondChild) + 0x10)) = 0x1B33;
    *((s16 *) (((char *) secondChild) + 0xE)) = 0x1B33;
    *((s16 *) (((char *) secondChild) + 0xC)) = 0x1B33;
    *((s8 *) (((char *) secondChild) + 0x84)) = 1;
    sSecondEmitter = secondChild;
  }
  *((u16 *) (((char *) entity) + 0x6A)) = 0xFFFFU;
}

