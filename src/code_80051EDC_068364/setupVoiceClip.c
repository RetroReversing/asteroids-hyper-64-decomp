#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 resetSeqChannel();
extern s32 gVoiceSerial;
typedef struct 
{
  unsigned char pad_0[4];
  int field_4;
  unsigned char pad_8[60];
  int field_44;
  int field_48;
  unsigned char pad_4C[44];
  void *field_78;
  int field_7C;
  int field_80;
  unsigned char pad_84[26];
  short field_9E;
  unsigned char pad_A0[6];
  short field_A6;
  unsigned char pad_A8[8];
  short field_B0;
} __repair_record_arg0;
/* Fills in a voice record for a clip, stamps it with the next serial number, and returns that serial. */ s32 setupVoiceClip(void *voice, void *clip, s32 clipIndex, s16 pitch, s32 volume, s32 flags)
{
  char *__repair_addr;
  s32 temp_v0;
  s32 temp_v1;
s32 __repair_phase_temp_v1;
  resetSeqChannel();
  ((__repair_record_arg0 *) voice)->field_A6 = clipIndex;
  ((__repair_record_arg0 *) voice)->field_78 = clip;
 __repair_rows: { ((__repair_record_arg0 *) voice)->field_9E = pitch; ((__repair_record_arg0 *) voice)->field_B0 = (s16) volume; ((__repair_record_arg0 *) voice)->field_44 = (s32) gVoiceSerial; ((__repair_record_arg0 *) voice)->field_48 = flags; temp_v1 = *((s32 *) (((char *) clip) + 0x10)); gVoiceSerial += 1; if (temp_v1 != 0) { ((__repair_record_arg0 *) voice)->field_7C = temp_v1; } __repair_addr = (char *) (clip + (clipIndex * 8)); __repair_phase_temp_v1 = *((s32 *) (((char *) __repair_addr) + 0x18)); ((__repair_record_arg0 *) voice)->field_80 = __repair_phase_temp_v1; }
if (0) { do { goto __repair_rows; } while (0); }
  ((__repair_record_arg0 *) voice)->field_4 = __repair_phase_temp_v1;
  return ((__repair_record_arg0 *) voice)->field_44;
}

