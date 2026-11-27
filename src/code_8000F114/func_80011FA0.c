#include "common.h"

typedef struct {
    s32 control_flag;
    s32 channels;
    void *sched;
    s32 thread_priority;
    u8 *heap;
    s32 heap_length;
    void *ptr;
    void *wbk;
    void *default_fxbank;
    s32 fifo_length;
    s32 syn_updates;
    s32 syn_output_rate;
    s32 syn_rsp_cmds;
    s32 syn_retraceCount;
    s32 syn_num_dma_bufs;
    s32 syn_dma_buf_size;
    s32 diagnostic;
} musConfig;

void func_8001212C(void);
void func_80012A0C(void);
void func_80012C58(void);
void initAudioDriver(void *);
extern u32 D_8006DE94;
extern u32 D_8006E0C0;
extern u32 D_8006E0C4;
extern s32 D_8008F678;

void func_80011FA0(void) {
    musConfig c;

    c.control_flag = 0;
    c.channels = 0x12;
    c.sched = &D_8008F678;
    c.thread_priority = 0xC;
    D_8006E0C0 = ((D_8006DE94 + 0xF) >> 4) << 4;
    D_8006E0C4 = D_8006E0C0 + 0x493E0;
    c.heap = (u8 *)D_8006E0C0;
    c.heap_length = 0x493E0;
    c.ptr = 0;
    c.wbk = 0;
    c.default_fxbank = 0;
    c.fifo_length = 0x40;
    c.syn_output_rate = 0x5622;
    c.syn_updates = 0x100;
    c.syn_rsp_cmds = 0x1000;
    c.syn_retraceCount = 2;
    c.syn_num_dma_bufs = 0x18;
    c.syn_dma_buf_size = 0x700;
    initAudioDriver(&c);
    func_8001212C();
    func_80012A0C();
    func_80012C58();
}
