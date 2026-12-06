#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 stopControllerRumble(u8);                          /* extern */
s32 releaseEntity(void *);                      /* extern */
extern u8 sSlotLocked;

typedef struct { s32 v; } Field_s32;
typedef struct { u16 v; } Field_u16;
typedef struct { u8 v; } Field_u8;

/* Fades the effect's colour and position each frame; while rumble is enabled it counts pulses (4 per step, 16 steps), otherwise it stops the pak rumble and releases itself once its timer runs out. */ void updateRumbleEffect(void *arg0) {
    u8 temp_v1;
    u8 temp_v0;
    u8 temp_v0_2;
    s32 age;

    ((Field_s32 *)((char *)arg0 + 0x34))->v = ((Field_s32 *)((char *)arg0 + 0x34))->v + 1;
    temp_v1 = ((Field_u8 *)((char *)arg0 + 0x71))->v - 6;
    ((Field_u8 *)((char *)arg0 + 0x71))->v = temp_v1;
    temp_v0 = ((Field_u8 *)((char *)arg0 + 0x72))->v - 6;
    ((Field_u8 *)((char *)arg0 + 0x72))->v = temp_v0;
    age = ((Field_s32 *)((char *)arg0 + 0x34))->v;
    ((Field_u16 *)((char *)arg0 + 0x6A))->v = ((Field_u16 *)((char *)arg0 + 0x3A))->v + (age >> 1);
    ((Field_u8 *)((char *)arg0 + 0x73))->v = ((Field_u8 *)((char *)arg0 + 0x73))->v - 6;

    if (*(s32 *)&sSlotLocked != 0) {
        temp_v0 = ((Field_u8 *)((char *)arg0 + 0x85))->v + 1;
        ((Field_u8 *)((char *)arg0 + 0x85))->v = temp_v0;
        if ((u32)(temp_v0 & 0xFF) >= 4U) {
            ((Field_u8 *)((char *)arg0 + 0x85))->v = 0U;
            temp_v0_2 = ((Field_u8 *)((char *)arg0 + 0x86))->v + 1;
            ((Field_u8 *)((char *)arg0 + 0x86))->v = temp_v0_2;
            if ((u32)(temp_v0_2 & 0xFF) < 0x10U) {
                return;
            }
            releaseEntity(arg0);
        }
    } else if (((Field_s32 *)((char *)arg0 + 0x38))->v + 0x14 < (s32)((Field_u16 *)((char *)arg0 + 0x6A))->v) {
        stopControllerRumble(((Field_u8 *)((char *)arg0 + 0x6E))->v);
        releaseEntity(arg0);
    }
}

