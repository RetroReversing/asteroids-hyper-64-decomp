#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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

void loadSoundBanks(void);
void loadAudioBanks(void);
void resetSlotLoadAddrs(void);
void initAudioDriver(void *);
extern u32 D_8006DE94;
extern u32 sAudioHeapStart;
extern u32 sAudioHeapEnd;
extern s32 sAudioSched;

/* Fills in the audio driver config, reserves the audio heap after the end of loaded data, then initialises the driver and its subsystems. */ void initAudioSystem(void) {
    musConfig config;

    config.control_flag = 0;
    config.channels = 0x12;
    config.sched = &sAudioSched;
    config.thread_priority = 0xC;
    sAudioHeapStart = ((D_8006DE94 + 0xF) >> 4) << 4;
    sAudioHeapEnd = sAudioHeapStart + 0x493E0;
    config.heap = (u8 *)sAudioHeapStart;
    config.heap_length = 0x493E0;
    config.ptr = 0;
    config.wbk = 0;
    config.default_fxbank = 0;
    config.fifo_length = 0x40;
    config.syn_output_rate = 0x5622;
    config.syn_updates = 0x100;
    config.syn_rsp_cmds = 0x1000;
    config.syn_retraceCount = 2;
    config.syn_num_dma_bufs = 0x18;
    config.syn_dma_buf_size = 0x700;
    initAudioDriver(&config);
    loadSoundBanks();
    loadAudioBanks();
    resetSlotLoadAddrs();
}

