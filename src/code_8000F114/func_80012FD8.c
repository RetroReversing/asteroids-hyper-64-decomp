#include "common.h"

typedef struct { s32 handle; s32 unk4; s32 voice; u8 playing; u8 paused; u8 pad[2]; } Sound12FD8;
extern Sound12FD8 D_800F9280[];
extern s32 D_8006DF60;
void func_80065800(s32, s32);

void func_80012FD8(s16 id, s32 mute) {
    if (id < 0xA3) {
        if (D_8006DF60 != 0) {
            switch (id) {
            case 1:
            case 6:
            case 10:
            case 12:
            case 13:
            case 24:
            case 29:
            case 36:
            case 37:
            case 39:
            case 53:
                break;
            default:
                return;
            }
        }
        if (D_800F9280[id].handle != 0 && D_800F9280[id].playing != 0 && D_800F9280[id].paused != 0) {
            if (mute != 0) {
                func_80065800(D_800F9280[id].voice, 0);
            } else {
                func_80065800(D_800F9280[id].voice, 0x80);
            }
        }
    }
}
