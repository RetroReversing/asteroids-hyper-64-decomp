#include "common.h"

extern s32 D_8006DE24;
extern u8 D_80084D80[];
extern u8 D_80084F50[];
s32 func_8000A6B4(void);
void osSendMesg(void *, void *, s32);
void osRecvMesg(void *, void *, s32);
s32 func_80009510(void);
void func_80009C5C(u32, s32, s32);
s32 func_8000A7BC(s32, s32, s32, s32);
void func_80009544(s32);

typedef struct {
    s32 src;
    s32 handle;
    s32 type;
    u32 command;
    s32 handle2;
    s32 dst;
    s32 unk18;
    void *reply;
} Msg8000AD28;

s32 func_8000AD28(s32 arg0) {
    Msg8000AD28 msg;
    s32 result;
    s32 mask;

    if (D_8006DE24 == 2) {
        msg.handle = 0;
        msg.command = 0x80000404;
        msg.handle2 = arg0;
        msg.dst = 0;
        msg.unk18 = 0;
        msg.reply = D_80084F50;
        osSendMesg(D_80084D80, &msg, 1);
        osRecvMesg(D_80084F50, &result, 1);
        if (result & 0x8000) {
            result |= 0xFFFF0000;
        }
    } else {
        mask = func_80009510();
        result = func_8000A7BC(0x404, arg0, 0, 0);
        if (result & 0x8000) {
            result |= 0xFFFF0000;
        }
        func_80009544(mask);
    }
    return result;
}
