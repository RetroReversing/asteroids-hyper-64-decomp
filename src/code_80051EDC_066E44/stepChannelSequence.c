#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    u16 wave;
    u16 envelope;
    u8 pan;
    u8 semitone;
} Drum;

typedef struct {
    u8 speed;
    u8 initVol;
    u8 attackSpeed;
    u8 maxVol;
    u8 decaySpeed;
    u8 sustainVol;
    u8 releaseSpeed;
} Envelope;

typedef struct {
    char pad0[0x18];
    Envelope *envelopes;
    char pad1C[4];
    u16 *waveList;
} Song;

typedef struct {
    char pad0[0x14];
    u16 *waveList;
} FxBank;

typedef struct {
    char pad0[0x28];
    f32 *detunes;
    s32 *waves;
} Bank;

typedef struct {
    s32 pad0;
    u8 *pdata;
    s32 sample;
    s32 envCurrent;
    char pad10[0x1C];
    f32 baseNote;
    char pad30[0xC];
    s32 noteEnd;
    s32 noteStart;
    char pad44[8];
    f32 lastBend;
    f32 bend;
    s32 releaseStart;
    f32 attackCalc;
    f32 decayCalc;
    f32 releaseCalc;
    s32 speedCalc;
    char pad68[0xC];
    Song *song;
    FxBank *fx;
    Bank *bank;
    s32 pad80;
    Drum *drums;
    char pad88[0x12];
    u16 length;
    char pad9C[4];
    u16 sweepSpeed;
    char padA2[8];
    s16 sweepCount;
    u16 fixedLength;
    u16 wave;
    char padB0[7];
    u8 ignore;
    u8 padB8;
    u8 transpose;
    u8 ignoreTranspose;
    u8 velocity;
    u8 padBC;
    u8 pan;
    u8 padBE;
    u8 envSpeed;
    u8 envInit;
    u8 envMax;
    u8 envSustain;
    u8 envPhase;
    u8 envReleaseSpeed;
    u8 envCount;
    u8 attackSpeed;
    u8 decaySpeed;
    u8 releaseSpeed;
    u8 playing;
    u8 fxMix;
    u8 dryMix;
    u8 lastFxMix;
    u8 envSpeedCount;
    u8 padCE;
    u8 vibDelay;
    u8 vibCount;
    u8 vibPhase;
    u8 velocityOn;
    u8 defaultVelocity;
    u8 sweepFlag;
    u8 padD5;
    u8 envFlag;
    u8 waveLocked;
} Channel;

typedef struct {
    char pad[0x1C];
} Voice;

typedef u8 *(*SeqCommand)(Channel *, u8 *);

extern SeqCommand D_800834E0[];
extern s32 gAudioSynVoiceBase;
extern s32 gAudioFrameUsec;
extern char gAudioSynth[];
s32 alSynSetFXMix();
s32 alSynSetVol();
s32 alSynStopVoice();
void restartChannelVoice();
void initNoteReleaseTiming();
void initChannelSweep();

static __inline__ void setEnvelope(Channel *cp, Envelope *envelope)
{
    Envelope *env = envelope;
    u8 speed;
    u8 vol;

            speed = env->speed;
            if (speed == 0)
                speed = 1;
            cp->envSpeed = speed;
            cp->speedCalc = 0x400 / speed;
            cp->envInit = env->initVol;
            speed = env->attackSpeed;
            cp->attackSpeed = speed;
            vol = env->maxVol;
            cp->envMax = vol;
            cp->attackCalc = (1.0 / ((f32)speed)) * ((f32)(vol - cp->envInit));
            speed = env->decaySpeed;
            cp->decaySpeed = speed;
            vol = env->sustainVol;
            cp->envSustain = vol;
            cp->decayCalc = (1.0 / ((f32)speed)) * ((f32)(vol - cp->envMax));
            speed = env->releaseSpeed;
            cp->releaseSpeed = speed;
            cp->releaseCalc = 1.0 / ((f32)speed);
}

/* Runs pending sequence commands, then starts the next note on this channel's voice (or releases it on a rest). */
void stepChannelSequence(Channel *chan, s32 voiceIdx)
{
    u8 *seq;
    u8 cmd;
    u8 speed;
    s32 pitch;
    Drum *drum;
    Envelope *env;
    Bank *bank;
    s32 waveIdx;
    u8 newFxMix;
    u8 vol;

    seq = chan->pdata;
    if (seq) {
loop:
        cmd = *seq;
        if (cmd >= 0x80) {
            seq = D_800834E0[cmd & 0x7F](chan, seq + 1);
            if (seq)
                goto loop;
        }
    }
    chan->pdata = seq;
    if (seq == 0)
        goto stop;

    chan->lastBend = chan->bend;
    pitch = *(chan->pdata++);
    if (chan->velocityOn) {
        u8 velocity = *(chan->pdata++);
        if (velocity >= 0x80) {
            chan->velocityOn = 0;
            velocity &= 0x7F;
            chan->defaultVelocity = velocity;
        }
        if (pitch != 0x60)
            chan->velocity = velocity;
    } else {
        chan->velocity = chan->defaultVelocity;
    }

    if (chan->fixedLength) {
        if (chan->ignore) {
            chan->ignore = 0;
            cmd = *(chan->pdata++);
            if (cmd < 0x80)
                chan->length = cmd;
            else
                chan->length = *(chan->pdata++) + ((cmd & 0x7F) << 8);
        } else {
            chan->length = chan->fixedLength;
        }
    } else {
        cmd = *(chan->pdata++);
        if (cmd < 0x80)
            chan->length = cmd;
        else
            chan->length = *(chan->pdata++) + ((cmd & 0x7F) << 8);
    }

    chan->noteStart = chan->noteEnd;
    chan->noteEnd += chan->length << 8;
    chan->sweepCount = 0;
    chan->vibPhase = 0;
    chan->vibCount = chan->vibDelay;

    if (chan->song && !chan->drums && chan->song->waveList[chan->wave] == 0xFFFF)
        pitch = 0x60;

    if (pitch != 0x60) {
        bank = chan->bank;
        if (chan->drums) {
            chan->wave = chan->drums[pitch].wave;
            chan->pan = chan->drums[pitch].pan >> 1;
            setEnvelope(chan, &chan->song->envelopes[chan->drums[pitch].envelope]);
            pitch = chan->drums[pitch].semitone;
        }
        if (!chan->envFlag)
            initNoteReleaseTiming(chan);
        if (chan->sweepFlag)
            initChannelSweep(chan);
        waveIdx = chan->wave;
        if (chan->song)
            waveIdx = chan->song->waveList[waveIdx];
        else
            waveIdx = chan->fx->waveList[waveIdx];
        if (!chan->waveLocked) {
            chan->sample = bank->waves[waveIdx];
            if (chan->playing && chan->sweepSpeed) {
                chan->sweepSpeed = 0;
                alSynSetVol(gAudioSynth, (Voice *)gAudioSynVoiceBase + voiceIdx, 0, gAudioFrameUsec);
            } else {
                restartChannelVoice(chan, voiceIdx);
            }
        }
        chan->baseNote = (f32)pitch + bank->detunes[waveIdx];
        cmd = chan->transpose * (1 - chan->ignoreTranspose);
        chan->baseNote += (cmd & 0x80) ? cmd - 0x100 : cmd;
        newFxMix = chan->fxMix;
        if (newFxMix != chan->lastFxMix) {
            chan->lastFxMix = newFxMix;
            alSynSetFXMix(gAudioSynth, (Voice *)gAudioSynVoiceBase + voiceIdx,
                          (chan->dryMix + (((0x80 - chan->dryMix) * newFxMix) >> 7)) & 0xFF);
        }
    } else if (chan->envPhase < 4) {
        chan->envPhase = 4;
        chan->envCount = 1;
        chan->releaseStart = chan->envCurrent;
        chan->envSpeedCount = chan->envReleaseSpeed;
    }
    return;
stop:
    if (chan->playing) {
        chan->playing = 0;
        alSynSetVol(gAudioSynth, (Voice *)gAudioSynVoiceBase + voiceIdx, 0, gAudioFrameUsec);
        alSynStopVoice(gAudioSynth, (Voice *)gAudioSynVoiceBase + voiceIdx);
    }
}
