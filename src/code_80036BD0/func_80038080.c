#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern volatile unsigned short sEmitterSerial;
void func_80038080(void *arg0)
{
  unsigned short held_D_80075E30;
  held_D_80075E30 = sEmitterSerial;
  *((s8 *) (((char *) arg0) + 0x78)) = 1;
  *((s16 *) (((char *) arg0) + 0x10)) = 0x2400;
  *((s16 *) (((char *) arg0) + 0xE)) = 0x2400;
  *((s16 *) (((char *) arg0) + 0xC)) = 0x2400;
  *((s8 *) (((char *) arg0) + 0x73)) = 0x20;
  *((s8 *) (((char *) arg0) + 0x72)) = 0x20;
  *((s8 *) (((char *) arg0) + 0x71)) = 0x20;
  *((s8 *) (((char *) arg0) + 0x75)) = 0;
  *((u16 *) (((char *) arg0) + 0x6A)) = held_D_80075E30;
  *((s32 *) (((char *) arg0) + 0x34)) = (s32) (held_D_80075E30 & 0xFFFF);
}

