#include "common.h"

s32 func_8004FE10();
s32 func_8004FF70();
s32 func_80051EDC();
s32 updateShooterActor();
s32 func_8005247C();
typedef struct { u16 x; u16 y; u16 z; } Slot52898;
extern Slot52898 sSpriteScreenPos[];

void func_80052898(void *arg0) {
    switch (*(u8 *)((s8 *)arg0 + 0x78)) {
    case 0:
        func_80051EDC(arg0);
        break;
    case 1:
        func_8004FF70(arg0);
        break;
    case 2:
        func_8005247C(arg0);
        break;
    case 3:
        updateShooterActor(arg0);
        break;
    case 4:
        func_8004FE10(arg0);
        break;
    }
    sSpriteScreenPos[*(u8 *)((s8 *)arg0 + 0x6E)].x = *(u16 *)((s8 *)arg0 + 0);
    sSpriteScreenPos[*(u8 *)((s8 *)arg0 + 0x6E)].y = *(u16 *)((s8 *)arg0 + 2);
    sSpriteScreenPos[*(u8 *)((s8 *)arg0 + 0x6E)].z = *(u16 *)((s8 *)arg0 + 4);
}
