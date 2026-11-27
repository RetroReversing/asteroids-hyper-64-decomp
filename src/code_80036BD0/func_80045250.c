#include "common.h"

s32 func_8003DE64();
s32 func_8003E3AC(void *);
void updateSaucerMotion(void *);
extern s32 sActorUpdateParam;

void func_80045250(void *arg0) {
    s32 temp_v1;
    s32 temp_copy;
    s32 result;

    func_8003DE64(arg0, 0x11, 0, sActorUpdateParam);
    updateSaucerMotion(arg0);
    if (*(u8 *)((u8 *)arg0 + 0x78) == 4) {
        temp_v1 = *(s32 *)((u8 *)arg0 + 0x44) - 1;
        *(s32 *)((u8 *)arg0 + 0x44) = temp_v1;
        temp_copy = *(s32 *)((u8 *)arg0 + 0x34);
        *(u16 *)((u8 *)arg0 + 0x6A) = (u16)(*(u16 *)((u8 *)arg0 + 0x3A) + (temp_v1 >> 2));
        *(s32 *)((u8 *)arg0 + 0x34) = temp_copy - 0xC0;
        if (*(s32 *)((u8 *)arg0 + 0x44) <= 0) {
            *(u8 *)((u8 *)arg0 + 0x78) = 1;
            *(s32 *)((u8 *)arg0 + 0x44) = 0;
            *(u16 *)((u8 *)arg0 + 0x6A) = *(u16 *)((u8 *)arg0 + 0x3A);
            result = func_8003E3AC(arg0);
            if (result == 0) {
                result = 0x3000;
            }
            *(s32 *)((u8 *)arg0 + 0x34) = result;
        }
    }
}
