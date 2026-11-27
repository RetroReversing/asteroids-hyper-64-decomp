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
} Msg8000AAF8;

/* Sends a drive request from src to dst and returns its signed 16-bit status.
 * Uses the message queue when the drive thread is up (mode 2), otherwise calls the drive directly. */
s32 sendDriveRequest(s32 src, s32 dst) {
    Msg8000AAF8 msg;
    s32 status;
    s32 handle;
    s32 savedMask;

    handle = func_8000A6B4();
    if (D_8006DE24 == 2) {
        msg.src = src;
        msg.handle = handle;
        msg.type = 1;
        msg.command = 0x80000202;
        msg.handle2 = handle;
        msg.dst = dst;
        msg.unk18 = 0;
        msg.reply = D_80084F50;
        osSendMesg(D_80084D80, &msg, 1);
        osRecvMesg(D_80084F50, &status, 1);
        if (status & 0x8000) {
            status |= 0xFFFF0000;
        }
    } else {
        savedMask = func_80009510();
        func_80009C5C(0xB1FF0000, src, handle);
        status = func_8000A7BC(0x202, handle, dst, 0);
        if (status & 0x8000) {
            status |= 0xFFFF0000;
        }
        func_80009544(savedMask);
    }
    return status;
}
