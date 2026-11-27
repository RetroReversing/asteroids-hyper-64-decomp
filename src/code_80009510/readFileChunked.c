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

/* Reads size bytes from file handle into buffer, at most 0x8000 per request. Returns the total bytes read. */
s32 readFileChunked(s32 handle, u8 *buffer, u32 size) {
    IoMsg msg;
    s32 bytesRead;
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
            msg.handle = 1;
            msg.type = 0;
            msg.command = 0x80000505;
            msg.handle2 = handle;
            msg.dst = chunk;
            msg.unk18 = 0;
            msg.reply = D_80084F50;
            osSendMesg(D_80084D80, &msg, 1);
            osRecvMesg(D_80084F50, &bytesRead, 1);
            if (bytesRead == 0) {
                break;
            }
            buffer += bytesRead;
            size -= bytesRead;
            total += bytesRead;
        }
    } else {
        savedMask = func_80009510();
        while (size != 0) {
            chunk = size;
            if (size > 0x8000) {
                chunk = 0x8000;
            }
            bytesRead = func_8000A7BC(0x505, handle, chunk, 0);
            if (bytesRead == 0) {
                break;
            }
            func_800097D8(0xB1FF0000, buffer, bytesRead);
            buffer += bytesRead;
            size -= bytesRead;
            total += bytesRead;
        }
        func_80009544(savedMask);
    }
    return total;
}
