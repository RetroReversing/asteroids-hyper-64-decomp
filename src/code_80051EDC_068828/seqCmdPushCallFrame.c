#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct SeqCallStack {
    char pad0[0x34];
    s32 pitchBend;
    s32 transpose;
    char pad3c[0x70 - 0x3C];
    f32 volume;
    char pad74[0xA2 - 0x74];
    u16 envelope;
    u16 reverb;
    char padA6[0xBC - 0xA6];
    u8 pan;
    char padBD[0xDB - 0xBD];
    u8 depth;
    char padDC[4];
    void *returnPos[4];
    s32 savedTranspose[4];
    s32 savedPitchBend[4];
    u16 savedEnvelope[4];
    u16 savedReverb[4];
    u8 savedRepeats[4];
    u8 savedPan[4];
    f32 savedVolume[4];
} SeqCallStack;

/* Pushes a call frame: saves the current track state and the stream position after the
   repeat-count byte, then advances the depth. Returns the new stream position. */
u8 *seqCmdPushCallFrame(SeqCallStack *track, u8 *pos)
{
    u8 i = track->depth;
    track->savedRepeats[i] = *pos++;
    (&track->returnPos[0])[i] = pos;
    (&track->savedTranspose[0])[i] = track->transpose;
    (&track->savedPitchBend[0])[i] = track->pitchBend;
    track->savedPan[i] = track->pan;
    (&track->savedVolume[0])[i] = track->volume;
    (&track->savedEnvelope[0])[i] = track->envelope;
    (&track->savedReverb[0])[i] = track->reverb;
    track->depth++;
    return pos;
}
