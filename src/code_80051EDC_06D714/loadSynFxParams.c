#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct ALLowPass_s {
    s16 fc;
    s16 fgain;
    union { s16 fccoef[16]; long long force_align; } fcvec;
    s32 *fstate;
} ALLowPass;
typedef struct {
    u8 pad[0x14];
    s32 *state;
    s32 pad18[2];
    f32 delta;
    s32 first;
} ALResampler;
typedef struct {
    u32 input;
    u32 output;
    s16 ffcoef;
    s16 fbcoef;
    s16 gain;
    f32 rsinc;
    f32 rsval;
    s32 rsdelta;
    f32 rsgain;
    ALLowPass *lp;
    ALResampler *rs;
} ALDelay;
typedef struct {
    u8 filter[0x14];
    s16 *base;
    s16 *input;
    u32 length;
    ALDelay *delay;
    u8 section_count;
    u8 pad[3];
} ALFx;
typedef struct {
    u8 pad[0x20];
    ALFx fx[1];
} ALAuxBus;
typedef struct {
    u8 pad[0x34];
    ALAuxBus *auxBus;
    u8 pad2[0x44 - 0x38];
    s32 outputRate;
} ALSynth;
extern ALSynth *gAudioSynthHandle;
typedef struct { ALDelay *delay; s16 *base; ALResampler *rs; s32 *rsState; ALLowPass *lp; s32 *lpState; } FxBuffers;
extern FxBuffers D_800FD900;
void alFxFillDecay(void *);
/* Loads a synth effect's parameters: section count and buffer length, then for each delay section its gains, optional resampler and optional low-pass filter, using the shared FX buffers. */ void loadSynFxParams(s32 *params) {
    u16 i, j;
    ALFx *f;
    ALDelay *d;

    f = &gAudioSynthHandle->auxBus->fx[0];
    j = 0;
    f->section_count = params[j++];
    f->length = params[j++];
    f->delay = D_800FD900.delay;
    f->base = D_800FD900.base;
    f->input = f->base;

    for (i = 0; i < f->length; i++)
        f->base[i] = 0;

    for (i = 0; i < f->section_count; i++) {
        d = &f->delay[i];
        d->input = params[j++];
        d->output = params[j++];
        d->fbcoef = params[j++];
        d->ffcoef = params[j++];
        d->gain = params[j++];

        if (params[j]) {
            d->rsinc = ((((f32)params[j++]) / 1000) * 2.0) / gAudioSynthHandle->outputRate;
            d->rsgain = (((f32)params[j++]) / 173123.404906676) * (d->output - d->input);
            d->rsval = 1.0;
            d->rsdelta = 0.0;
            d->rs = D_800FD900.rs;
            d->rs->state = D_800FD900.rsState;
            d->rs->delta = 0.0;
            d->rs->first = 1;
        } else {
            d->rs = 0;
            j += 2;
        }

        if (params[j]) {
            d->lp = D_800FD900.lp;
            d->lp->fstate = D_800FD900.lpState;
            d->lp->fc = params[j++];
            alFxFillDecay(d->lp);
        } else {
            d->lp = 0;
            j++;
        }
    }
}

