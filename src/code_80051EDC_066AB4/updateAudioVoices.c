#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 alSynStopVoice(s32 *, s32);
s32 processAudioEvent(s32);
s32 stepChannelSequence(s32 *, s32);
s32 restartChannelVoice(s32 *, s32);
s32 updateVoiceVolumePan(s32 *, s32);
s32 updateVoicePitch(s32 *, s32, f32);
s32 stepVoiceEnvelope(s32 *);
s32 stepVoiceLfo(s32 *);
f32 __MusIntProcessWobble(s32 *);
f32 __MusIntProcessVibrato(s32 *);
s32 advanceSoundTrack(s32 *);
s32 advanceVoiceSequence(s32 *);
extern s32 gAudioVoiceCount;
extern s32 gAudioSynVoiceBase;
extern s32 *gAudioVoices;
extern s32 gAudioFrameUsec;
extern s32 gAudioEventHead;
extern s32 gAudioEventTail;
extern s32 gAudioEventCapacity;
extern s32 gAudioEventQueue;
extern s32 gAudioSynth;
inline static int inline_fn(int arg0)
{
  return -arg0;
}

/* Audio driver tick: drains the event queue, then advances and updates each active voice. */ s32 updateAudioVoices(void)
{
  f32 gain;
  s32 *voice;
  s32 nextEventHead;
  s32 remaining;
  s32 newPos;
  s32 voiceIndex;
  s32 synVoiceOffset;
  void *voiceFields;
  if (gAudioEventHead != gAudioEventTail)
  {
    do
    {
      processAudioEvent(gAudioEventQueue + (gAudioEventHead * 8));
      nextEventHead = gAudioEventHead + 1;
      gAudioEventHead = nextEventHead;
      if (nextEventHead == gAudioEventCapacity)
      {
        gAudioEventHead = 0;
      }
    }
    while (gAudioEventHead != gAudioEventTail);
  }
  voiceIndex = inline_fn(4);
  voice = gAudioVoices;
  if ((gAudioVoiceCount - 4) > inline_fn(4))
  {
    s32 noRemaining = inline_fn(1);
    voiceFields = ((s8 *) voice) + 0xAA;
    synVoiceOffset = inline_fn(0x70);
    loop_1:
    {
      if (((*((s32 *) (((s8 *) voiceFields) + (-0xA6)))) != 0) && (!((*voice) & 1)))
      {
        if ((*((s32 *) (((s8 *) voiceFields) + inline_fn(0xA2)))) != 0)
        {
          restartChannelVoice(voice, voiceIndex);
        }
        newPos = (*((s32 *) (((s8 *) voiceFields) + (-0x9E)))) + (*((u16 *) (((s8 *) voiceFields) + (-0xE))));
        *((s32 *) (((s8 *) voiceFields) + inline_fn(0x9E))) = newPos;
        if ((*((u16 *) (((s8 *) voiceFields) + inline_fn(0x10)))) != 0x7FFF)
        {
          if (((*((s32 *) (((s8 *) voiceFields) + inline_fn(0x6E)))) - newPos) < 0)
          {
            loop_12:
            if ((*((s32 *) (((s8 *) voiceFields) + (-0xA6)))) != 0)
            {
              stepChannelSequence(voice, voiceIndex);
              if (((*((s32 *) (((s8 *) voiceFields) + inline_fn(0x6E)))) - (*((s32 *) (((s8 *) voiceFields) + inline_fn(0x9E))))) >= 0)
              {
                goto block_14;
              }
              goto loop_12;
            }

          }
          else
          {
            block_14:
            if ((*((s32 *) (((s8 *) voiceFields) + inline_fn(0xA6)))) != 0)
            {
              goto block_15;
            }

          }
        }
        else
        {
          block_15:
          if (((*((s32 *) (((s8 *) voiceFields) + (-0x72)))) != 0) && (((*((s32 *) (((s8 *) voiceFields) + (-0x96)))) - (*((s32 *) (((s8 *) voiceFields) + (-0x9E))))) < 0))
          {
            advanceSoundTrack(voice);
          }

          if (((*((s32 *) (((s8 *) voiceFields) + (-0x76)))) != 0) && (((*((s32 *) (((s8 *) voiceFields) + (-0x92)))) - (*((s32 *) (((s8 *) voiceFields) + inline_fn(0x9E))))) < 0))
          {
            advanceVoiceSequence(voice);
          }
          remaining = *((s32 *) (((s8 *) voiceFields) + (-0x9A)));
          if ((remaining != noRemaining) && ((*((s32 *) (((s8 *) voiceFields) + inline_fn(0x9A))) = remaining - 1, (remaining - 1) == noRemaining)))
          {
            *((s32 *) (((s8 *) voiceFields) + (-0x72))) = 0;
            *((s32 *) (((s8 *) voiceFields) + inline_fn(0x76))) = 0;
            *((s32 *) (((s8 *) voiceFields) + inline_fn(0x36))) = 0;
            *((s32 *) (((s8 *) voiceFields) + inline_fn(0x32))) = 0;
            *((s32 *) (((s8 *) voiceFields) + (-0x66))) = 0;
            *((s32 *) (((s8 *) voiceFields) + (-0xA2))) = 0;
            *((s32 *) (((s8 *) voiceFields) + inline_fn(0xA6))) = 0;
            if ((*((u8 *) (((s8 *) voiceFields) + 0x1F))) != 0)
            {
              *((u8 *) (((s8 *) voiceFields) + 0x1F)) = 0U;
              alSynStopVoice(&gAudioSynth, gAudioSynVoiceBase + synVoiceOffset);
              goto block_25;
            }
          }
          else
          {
            block_25:
            if ((*((u8 *) (((s8 *) voiceFields) + 0x1F))) != 0)
            {
              if ((*((u8 *) (((s8 *) voiceFields) + 0x19))) != 0)
              {
                stepVoiceEnvelope(voice);
              }
              if (((*((u8 *) (((s8 *) voiceFields) + 0x2A))) != 0) && (((*((s32 *) (((s8 *) voiceFields) + inline_fn(0x16)))) - (*((s32 *) (((s8 *) voiceFields) + (-0x9E))))) < 0))
              {
                stepVoiceLfo(voice);
              }
              gain = *((f32 *) (((s8 *) voiceFields) + inline_fn(0x7A)));
              if ((*((u8 *) (((s8 *) voiceFields) + 0x2B))) != 0)
              {
                gain += __MusIntProcessVibrato(voice);
              }
              if ((*((u8 *) (((s8 *) voiceFields) + 0x24))) != 0)
              {
                gain += __MusIntProcessWobble(voice);
              }
              if ((*((s32 *) (((s8 *) voiceFields) + inline_fn(0xA2)))) == 0)
              {
                updateVoicePitch(voice, voiceIndex, gain);
                updateVoiceVolumePan(voice, voiceIndex);
              }
            }

          }
          *((s16 *) (((s8 *) voiceFields) + 0)) = (s16) (((u32) ((*((s32 *) (((s8 *) voiceFields) + (-0x9E)))) - (*((s32 *) (((s8 *) voiceFields) + (-0x6A)))))) >> 8);
        }
      }
      synVoiceOffset += 0x1C;
      voiceIndex += 1;
      voiceFields += 0x13C;
      voice += 79;
    }

    if (voiceIndex < (gAudioVoiceCount - 4))
    {
      goto loop_1;
    }
  }
  return gAudioFrameUsec;
}


