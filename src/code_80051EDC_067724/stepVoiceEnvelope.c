#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
  char pad0[0xC];
  unsigned int frame;      /* 0xC */
  char pad1[0x30];
  unsigned int start_frame; /* 0x40 */
  char pad2[0x10];
  unsigned int stop_frame;  /* 0x54 */
  f32 attack;               /* 0x58 */
  f32 decay;                /* 0x5C */
  f32 release;              /* 0x60 */
  s32 speed_calc;           /* 0x64 */
  char pad3[0x57];
  u8 env_speed;             /* 0xBF */
  u8 env_init_vol;          /* 0xC0 */
  u8 env_max_vol;           /* 0xC1 */
  u8 env_sustain_vol;       /* 0xC2 */
  u8 env_phase;             /* 0xC3 */
  u8 env_current;           /* 0xC4 */
  u8 env_count;             /* 0xC5 */
  u8 env_attack_speed;      /* 0xC6 */
  u8 env_decay_speed;       /* 0xC7 */
  u8 env_release_speed;     /* 0xC8 */
  char pad4[4];
  u8 env_trigger_off_vol;   /* 0xCD */
} EnvChannel;

/* Advances a voice's ADSR envelope one update: enters release when the note is off, then moves the current volume through the attack, decay, sustain or release phase. */ void stepVoiceEnvelope(EnvChannel *voice)
{
  u8 phase;
  int steps;

  if ((int) (voice->stop_frame - voice->frame) < 0 && voice->env_phase < 4)
  {
    voice->env_phase = 4;
    voice->env_count = 1;
    voice->env_trigger_off_vol = voice->env_current;
  }
  phase = voice->env_phase;
  voice->env_count = voice->env_speed;
  switch (phase)
  {
    case 1:
      steps = (((voice->frame - voice->start_frame) >> 8) * voice->speed_calc) >> 10;
      if (steps < voice->env_attack_speed)
        voice->env_current = voice->env_init_vol + (int) (voice->attack * steps);
      else
      {
        voice->env_phase = phase + 1;
        voice->env_current = voice->env_max_vol;
      }
      break;
    case 2:
      steps = ((((voice->frame - voice->start_frame) >> 8) - voice->env_attack_speed) * voice->speed_calc) >> 10;
      if (steps < voice->env_decay_speed)
        voice->env_current = voice->env_max_vol + (int) (voice->decay * steps);
      else
      {
        voice->env_phase = phase + 1;
        voice->env_current = voice->env_sustain_vol;
      }
      break;
    case 3:
      break;
    case 4:
      steps = (((voice->frame - voice->stop_frame) >> 8) * voice->speed_calc) >> 10;
      if (steps < voice->env_release_speed)
        voice->env_current = voice->env_trigger_off_vol - (int) (voice->release * steps * voice->env_trigger_off_vol);
      else
      {
        voice->env_phase = phase + 1;
        voice->env_current = 0;
      }
      break;
  }
}

