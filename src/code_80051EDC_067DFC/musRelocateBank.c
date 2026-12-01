#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    s32 base;
    s32 len;
    u8 type;
    u8 flags;
    u8 pad[2];
    s32 loop;
    s32 book;
} MusWave;

typedef struct {
    u8 header_name[16];
    u32 flags;
    u8 wbk_name[12];
    s32 count;
    u8 *basenote;
    u8 *detune;
    s32 wave_list;
} MusPtrBank;

extern f64 D_800092D8;
void musAddOffsetToEntries(s32 *p, s32 a, s32 n);
void osWritebackDCacheAll(void);

#ifdef PORT
#define ADDR_OF(x) ((uintptr_t)(x))
#else
#define ADDR_OF(x) (x)
#endif
#define WAVE(o) (*(MusWave **)ADDR_OF((o) + bank->wave_list))

/* Relocates a loaded sound bank in place: turns stored offsets into pointers,
 * converts detune and basenote bytes into float pitch offsets, and fixes up
 * each wave's base, loop and book addresses. */
void musRelocateBank(s32 bankPtr, s32 waveBase) {
    MusWave *wave;
    MusPtrBank *bank;
    s32 i;
    s32 detuneVal;
    u8 *p;
    f64 scale;
    f32 pitch;
    u8 unused[8];

    bank = (MusPtrBank *)ADDR_OF(bankPtr);
    if (bank->flags & 0x80000000)
        return;
    bank->flags |= 0x80000000;
    musAddOffsetToEntries((s32 *)&bank->basenote, bankPtr, 3);
    musAddOffsetToEntries((s32 *)ADDR_OF(bank->wave_list), bankPtr, bank->count);
    i = 0;
    if (bank->count > 0) {
    scale = D_800092D8;
    do {
        p = bank->detune + i * 4;
        {
            u8 detuneByte = *p;
            if (detuneByte & 0x80) detuneVal = detuneByte - 0x100; else detuneVal = detuneByte;
        }
        *(f32 *)p = (pitch = detuneVal) / scale;
        {
            u8 noteByte = bank->basenote[i] - 0x30;
            if (noteByte & 0x80) pitch = noteByte - 0x100; else pitch = noteByte;
        }
        *(f32 *)p += pitch;
        p = (u8 *)WAVE(i * 4);
        if (((MusWave *)p)->flags == 0) {
            {
            s32 base = ((MusWave *)p)->base;
            if ((base & 0xFF000000) != 0xFF000000)
                ((MusWave *)p)->base = base += waveBase;
            }
            WAVE(i * 4)->flags = 1;
            wave = WAVE(i * 4);
            if (wave->loop)
                wave->loop += bankPtr;
            wave = WAVE(i * 4);
            if (wave->type == 0)
                wave->book += bankPtr;
        }
        i++;
    } while (i < bank->count);
    }
    osWritebackDCacheAll();
}
