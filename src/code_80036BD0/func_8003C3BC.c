#include "common_local_source_103079215555.h"

void *func_800494E0();
s32 nextRandom();

void func_8003C3BC(const void *arg0)
{
    s32 temp_a1;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_a0;
    void *temp_v0;
    u16 w2;

    temp_v0 = func_800494E0();
    if (temp_v0 != NULL)
    {
        temp_v0_2 = nextRandom();
        temp_a1 = temp_v0_2 >> 7;
        temp_v0_2 = temp_v0_2 & 0xFF;
        *((s32 *) (((char *) temp_v0) + 8)) = (s32) (((s32) (*((const s32 *) (((char *) arg0) + 0x20)))) >> 4);
        *((s32 *) (((char *) temp_v0) + 0xC)) = (s32) (((s32) (*((const s32 *) (((char *) arg0) + 0x24)))) >> 4);
        temp_v0_3 = 0x80 - temp_v0_2;
        *((s16 *) (((char *) temp_v0) + 0)) = (s16) ((*((const u16 *) (((char *) arg0) + 0))) + temp_v0_3);
        temp_a0 = 0x80 - temp_a1;
        w2 = *((const u16 *) (((char *) arg0) + 2));
        *((s8 *) (((char *) temp_v0) + 0x14)) = 0x40;
        *((s8 *) (((char *) temp_v0) + 0x15)) = 0x40;
        *((s8 *) (((char *) temp_v0) + 0x16)) = 0x40;
        *((s32 *) (((char *) temp_v0) + 0x18)) = 6;
        *((s16 *) (((char *) temp_v0) + 2)) = (s16) (w2 + temp_a0);
    }
}
