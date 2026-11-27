#include "common.h"

extern s32 D_8006DE24;
extern u8 D_80084D80[];
extern u8 D_80084F50[];
void osSendMesg(void *, void *, s32);
void osRecvMesg(void *, void *, s32);
s32 func_80009510(void);
void func_80009C5C(u32, u8 *, u32);
void func_800097D8(u32, u8 *, u32);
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
} IoMsg;

/* Writes size bytes from buffer to file handle, at most 0x8000 per request. Returns the total bytes written. */
s32 writeFileChunked(s32 handle, u8 *buffer, u32 size) {
    IoMsg msg;
    s32 bytesWritten;
    s32 savedMask;
    u32 chunk;
    s32 total = 0;

    if (D_8006DE24 == 2) {
        while (size != 0) {
            chunk = size;
            if (size > 0x8000) {
                chunk = 0x8000;
            }
            msg.src = (s32)buffer;
            msg.handle = chunk;
            msg.type = 1;
            msg.command = 0x80000606;
            msg.handle2 = handle;
            msg.dst = chunk;
            msg.unk18 = 0;
            msg.reply = D_80084F50;
            osSendMesg(D_80084D80, &msg, 1);
            osRecvMesg(D_80084F50, &bytesWritten, 1);
            if (bytesWritten == 0) {
                break;
            }
            buffer += bytesWritten;
            size -= bytesWritten;
            total += bytesWritten;
        }
    } else {
        savedMask = func_80009510();
        while (size != 0) {
            chunk = size;
            if (size > 0x8000) {
                chunk = 0x8000;
            }
            func_80009C5C(0xB1FF0000, buffer, chunk);
            bytesWritten = func_8000A7BC(0x606, handle, chunk, 0);
            if (bytesWritten == 0) {
                break;
            }
            buffer += bytesWritten;
            size -= bytesWritten;
            total += bytesWritten;
        }
        func_80009544(savedMask);
    }
    return total;
}
