#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern volatile unsigned short sEmitterSerial;
/* Sets up an emitter effect's default state and stores the global emitter serial in its header fields. */ void initEmitterEffect(void *emitter)
{
  unsigned short serial;
  serial = sEmitterSerial;
  *((s8 *) (((char *) emitter) + 0x78)) = 1;
  *((s16 *) (((char *) emitter) + 0x10)) = 0x2400;
  *((s16 *) (((char *) emitter) + 0xE)) = 0x2400;
  *((s16 *) (((char *) emitter) + 0xC)) = 0x2400;
  *((s8 *) (((char *) emitter) + 0x73)) = 0x20;
  *((s8 *) (((char *) emitter) + 0x72)) = 0x20;
  *((s8 *) (((char *) emitter) + 0x71)) = 0x20;
  *((s8 *) (((char *) emitter) + 0x75)) = 0;
  *((u16 *) (((char *) emitter) + 0x6A)) = serial;
  *((s32 *) (((char *) emitter) + 0x34)) = (s32) (serial & 0xFFFF);
}

