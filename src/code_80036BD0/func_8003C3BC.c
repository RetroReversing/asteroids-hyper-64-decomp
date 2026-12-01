#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void *func_800494E0();
s32 nextRandom();

/* Spawns a spark particle at the source object's position with a random offset, a neutral grey colour and a lifetime of 6 frames. */ /* Spawns a spark particle at the source object's position with a random offset, a neutral grey colour and a lifetime of 6 frames. */ void func_8003C3BC(const void *source)
{
    s32 randY;
    s32 rnd;
    s32 offsetX;
    s32 offsetY;
    void *spark;
    u16 srcY;

    spark = func_800494E0();
    if (spark != NULL)
    {
        rnd = nextRandom();
        randY = rnd >> 7;
        rnd = rnd & 0xFF;
        *((s32 *) (((char *) spark) + 8)) = (s32) (((s32) (*((const s32 *) (((char *) source) + 0x20)))) >> 4);
        *((s32 *) (((char *) spark) + 0xC)) = (s32) (((s32) (*((const s32 *) (((char *) source) + 0x24)))) >> 4);
        offsetX = 0x80 - rnd;
        *((s16 *) (((char *) spark) + 0)) = (s16) ((*((const u16 *) (((char *) source) + 0))) + offsetX);
        offsetY = 0x80 - randY;
        srcY = *((const u16 *) (((char *) source) + 2));
        *((s8 *) (((char *) spark) + 0x14)) = 0x40;
        *((s8 *) (((char *) spark) + 0x15)) = 0x40;
        *((s8 *) (((char *) spark) + 0x16)) = 0x40;
        *((s32 *) (((char *) spark) + 0x18)) = 6;
        *((s16 *) (((char *) spark) + 2)) = (s16) (srcY + offsetY);
    }
}

