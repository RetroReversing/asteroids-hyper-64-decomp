#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 applyVelocity(void *);
void *allocEntity(void);
s32 releaseEntity(void *);
extern s32 sSlotLocked;
typedef struct 
{
  unsigned char pad[52];
  int value;
} __repair_field_34;
/* Ages a particle, spawns a fading child while its timer is small, grows it in mode 1, and releases it when it is too old. */ void updateExhaustParticle(void *particle)
{
  s32 timer;
  s32 nextTimer;
  s32 lifeLimit;
  void *child;
  ((__repair_field_34 *) particle)->value = (s32) (((__repair_field_34 *) particle)->value + 1);
  if (sSlotLocked == 0)
  {
    timer = *((s32 *) (((char *) particle) + 0x3C));
    if (timer > 0)
    {
      nextTimer = timer + 1;
      *((s32 *) (((char *) particle) + 0x3C)) = nextTimer;
      if (nextTimer < 0x7D0)
      {
        child = allocEntity();
        if (child != NULL)
        {
          *((u16 *) (((char *) child) + 0)) = (u16) (*((u16 *) (((char *) particle) + 0)));
          *((u16 *) (((char *) child) + 2)) = (u16) (*((u16 *) (((char *) particle) + 2)));
          *((s32 *) (((char *) child) + 0x3C)) = 0x7D0;
          *((u8 *) (((char *) child) + 0x77)) = (u8) (*((u8 *) (((char *) particle) + 0x77)));
          *((s8 *) (((char *) child) + 0x71)) = (s8) (((u8) (*((u8 *) (((char *) particle) + 0x71)))) >> 1);
          *((s8 *) (((char *) child) + 0x72)) = (s8) (((u8) (*((u8 *) (((char *) particle) + 0x72)))) >> 1);
          *((s8 *) (((char *) child) + 0x73)) = (s8) (((u8) (*((u8 *) (((char *) particle) + 0x73)))) >> 1);
          *((s32 *) (((char *) child) + 0x80)) = (s32) (*((s32 *) (((char *) particle) + 0x80)));
        }
      }
    }
  }
  else
  {
    *((u16 *) (((char *) particle) + 0xC)) = (u16) ((*((u16 *) (((char *) particle) + 0xC))) + 0x147);
    *((u16 *) (((char *) particle) + 0xE)) = (u16) ((*((u16 *) (((char *) particle) + 0xE))) + 0x147);
    *((u16 *) (((char *) particle) + 0x10)) = (u16) ((*((u16 *) (((char *) particle) + 0x10))) + 0x147);
  }
  *((u8 *) (((char *) particle) + 0x77)) = (u8) ((*((u8 *) (((char *) particle) + 0x3B))) + (((s32) ((__repair_field_34 *) particle)->value) >> 1));
  applyVelocity(particle);
  lifeLimit = 0xF;
  if (sSlotLocked == 1)
  {
    lifeLimit = 9;
  }
  if (((lifeLimit + (*((s32 *) (((char *) particle) + 0x38)))) < ((s32) (*((u8 *) (((char *) particle) + 0x77))))) || ((*((s32 *) (((char *) particle) + 0x3C))) >= 0x7D1))
  {
    releaseEntity(particle);
  }
}

