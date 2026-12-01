#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 b[16]; } ColorTable;
extern ColorTable D_80005D24;
void playSoundEffect(s32);
void spawnAimedSpark(u8 *);

/* Advances an object's frame counter and sets its RGB colour (bytes 0x71-0x73)
 * from a pulsing table. When the flag at 0x76 is set, it restarts the cycle and
 * plays a sound on the first pass; on the final frame it resets. */
void updateColorCycle(u8 *obj) {
    ColorTable table = D_80005D24;
    u8 value;

    *(s32 *)(obj + 0x3C) += *(s32 *)(obj + 0x44);
    *(u16 *)(obj + 0x6A) = *(u16 *)(obj + 0x3A) + table.b[(*(s32 *)(obj + 0x3C) >> 2) % 8 * 2];
    value = table.b[(*(s32 *)(obj + 0x3C) >> 2) % 8 * 2 + 1] >> 1;
    obj[0x73] = value;
    obj[0x72] = value;
    obj[0x71] = value;
    if (obj[0x76] != 0) {
        if (*(s16 *)(obj + 0x64) == 0) {
            if (*(s32 *)(obj + 0x80) == 0x12E) {
                playSoundEffect(0x2B);
            }
            *(s16 *)(obj + 0x64) = 6;
        }
        if (*(s32 *)(obj + 0x80) == 0x135) {
            obj[0x7B]++;
            (*(s32 *)(obj + 0x44))++;
            if (obj[0x7B] == 5) {
                spawnAimedSpark(obj);
                obj[0x78] = 6;
                *(s32 *)(obj + 0x3C) = 0;
                obj[0x7B] = 0;
                *(s32 *)(obj + 0x44) = 1;
            }
        } else {
            obj[0x78] = 6;
            *(s32 *)(obj + 0x3C) = 0;
        }
        obj[0x76] = 0;
    }
}
