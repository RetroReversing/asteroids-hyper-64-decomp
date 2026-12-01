#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8003502C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #158913791768 in project #37; rechecked locally. */
#define VOICE_PHASE 0x94
#define VOICE_PHASE_END 0xC
#define VOICE_RATE 0xD4
#define VOICE_FRACTION 0xD9
#define VOICE_LFO_RUNNING 0xDA
#define VOICE_LFO_LEVEL 0xBD

/* Advances a voice's triangle LFO by one step per rate tick: the phase accumulates, and the level ramps up or down by the carry, flipping direction at 0x7F and 0. */
void func_80066D1C(void *voice)
{
    u32 sum;
    u32 fraction;
    u32 carry;
    u32 underflow;
    u32 atZero;
    u8 rate;

    rate = *((u8 *) (((s8 *) voice) + VOICE_RATE));
    do
    {
        sum = *((u8 *) (((s8 *) voice) + VOICE_FRACTION)) + rate;
        *((s32 *) (((s8 *) voice) + VOICE_PHASE)) = *((s32 *) (((s8 *) voice) + VOICE_PHASE)) + 0x100;
        if (sum < 0x40)
        {
            *((u8 *) (((s8 *) voice) + VOICE_FRACTION)) = sum;
        }
        else
        {
            fraction = sum & 0x3F;
            sum = sum >> 6;
            *((u8 *) (((s8 *) voice) + VOICE_FRACTION)) = fraction;
            if (*((u8 *) (((s8 *) voice) + VOICE_LFO_RUNNING)) == 0)
            {
                u32 level = *((u8 *) (((s8 *) voice) + VOICE_LFO_LEVEL)) + sum;
                *((u8 *) (((s8 *) voice) + VOICE_LFO_LEVEL)) = level;
                level = level & 0xFF;
                if (level >= 0x80)
                {
                    *((u8 *) (((s8 *) voice) + VOICE_LFO_LEVEL)) = 0x7F;
                    *((u8 *) (((s8 *) voice) + VOICE_LFO_RUNNING)) = 1;
                }
            }
            else
            {
                u32 level = *((u8 *) (((s8 *) voice) + VOICE_LFO_LEVEL)) - sum;
                *((u8 *) (((s8 *) voice) + VOICE_LFO_LEVEL)) = level;
                level = level & 0xFF;
                underflow = level >= 0x80;
                atZero = level == 0;
                if (underflow | atZero)
                {
                    *((u8 *) (((s8 *) voice) + VOICE_LFO_LEVEL)) = 0;
                    *((u8 *) (((s8 *) voice) + VOICE_LFO_RUNNING)) = 0;
                }
            }
        }
    }
    while (*((s32 *) (((s8 *) voice) + VOICE_PHASE)) - *((s32 *) (((s8 *) voice) + VOICE_PHASE_END)) < 0);
}
