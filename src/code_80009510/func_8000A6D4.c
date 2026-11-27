#include "common.h"

typedef struct { s32 pad[6]; } Mq;
void osCreateMesgQueue(void *, void *, s32);
void osCreateThread();
void osSetEventMesg();
void osStartThread();
extern volatile s32 D_8006DE20;
extern u8 D_80083AC4[];
extern u8 D_80083AD0[];
extern u8 D_80083AF0[];
extern u8 D_80084AF0[];
extern u8 D_80084AF4[];
extern u8 piMsgQueue[];
extern u8 D_80084D80[];
extern u8 D_80084D98[];
extern u8 D_80084DA0[];
extern u8 D_80084F50[];
void func_8000A870(void *);

void func_8000A6D4(s32 arg0) {
    if (D_8006DE20 == 0) {
        D_8006DE20 = 1;
        osCreateMesgQueue(piMsgQueue, D_80084AF4, 1);
        osCreateMesgQueue(D_80084D80, D_80084AF0, 1);
        osCreateMesgQueue(D_80084F50, D_80084D98, 1);
        osCreateMesgQueue(D_80083AD0, D_80083AC4, 1);
        osSetEventMesg(0, D_80083AD0, 1);
        osCreateThread(D_80084DA0, 0x4653, func_8000A870, 0, D_80083AF0 + 0x1000, arg0);
        osStartThread(D_80084DA0);
    }
}
