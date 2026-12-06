#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent
{
  s16 x;
  s16 y;
  u16 z;
  char pad6[6];
  s16 scaleX;
  s16 scaleY;
  s16 scaleZ;
  char pad12[0xA];
  s32 unk1C;
  s32 vx;
  s32 vy;
  char pad28[0xC];
  s32 timer;
  s32 unk38;
  s32 unk3C;
  s32 unk40;
  char pad44[4];
  struct Ent *child;
  char pad4C[4];
  struct Ent *source;
  struct Ent *target;
  char pad58[0x12];
  u16 type;
  char pad6C[2];
  u8 unk6E;
  char pad6F[2];
  u8 r;
  u8 g;
  u8 b;
  u8 unk74;
  u8 unk75;
  u8 unk76;
  u8 unk77;
  u8 unk78;
  char pad79[7];
  s32 kind;
} Ent;
typedef struct 
{
  u16 x;
  u16 y;
  u16 z;
} ScreenPos;
s32 playSoundEffect(s16);
s16 angleCos(s16);
s16 angleSin(s16);
s16 vectorToAngle(s32, s32);
Ent *allocEntity(void);
s32 nextRandom(void);
Ent *findHitInKindRange(Ent *, s32, s32);
Ent *findNearestEntity(Ent *, s32, s32, s32);
s32 vectorLength(s32, s32);
extern ScreenPos sSpriteScreenPos[];
extern Ent *gActorTarget;

/* Orbiting sprite attack: drifts around its anchor point, fires a homing shot at the nearest enemy every
   32 frames, marks a hit enemy and spawns spark particles, then sets its own state flag. */
void updateOrbitingSpriteAttack(Ent *orbiter)
{
  Ent *target;
  Ent *particle;
  s16 angle;
  orbiter->timer += 0x28;
  orbiter->unk3C += 1;
  orbiter->x = sSpriteScreenPos[orbiter->unk6E].x + (angleSin(orbiter->timer) >> 1);
  orbiter->y = sSpriteScreenPos[orbiter->unk6E].y + (angleCos(orbiter->timer) >> 1);
  if ((orbiter->unk3C >= 0x20) && ((target = (orbiter->target = findNearestEntity(orbiter, 0xC9, 0x1F3, 0x4000))) != NULL))
  {
    orbiter->unk3C = 0;
    angle = vectorToAngle(orbiter->x - target->x, orbiter->y - target->y) + 0x400;
    target = allocEntity();
    if (target != NULL)
    {
      playSoundEffect(0x29);
      target->kind = 0x64;
      target->timer = 1;
      target->vx -= angleSin(angle) << 4;
      target->vy += angleCos(angle) << 4;
      target->x = orbiter->x;
      target->y = orbiter->y;
      target->z = orbiter->z;
      target->unk40 = vectorLength(target->vx >> 4, target->vy >> 4);
      target->unk75 = orbiter->unk75 - 1;
      target->unk1C = orbiter->unk1C;
      target->scaleX = (target->scaleY = (target->scaleZ = 0x733));
      target->r = (target->g = (target->b = 0x80));
      target->type = 2;
    }
  }
  target = findHitInKindRange(orbiter, 0x12C, 0x1F3);
  do { if (target != NULL) break; if (gActorTarget->type != 0xFFFF) return; } while (0);
  if (target != NULL)
  {
    target->unk76 = 1;
    particle = allocEntity();
    if (particle != NULL)
    {
      particle->kind = 0x25A;
      particle->type = 0xFE;
      particle->x = target->x;
      particle->y = target->y;
      particle->vx = target->vx;
      particle->vy = target->vy;
      particle->r = (particle->g = (particle->b = (nextRandom() >> 10) + 0x40));
      particle->unk74 = 2;
      particle->unk38 = (nextRandom() & 2) * 0x10;
      particle->unk3C = 1;
      particle->unk77 = particle->unk38;
    }
  }
  particle = allocEntity();
  if (particle != NULL)
  {
    particle->kind = 0x25A;
    particle->type = 0xB;
    particle->x = orbiter->x;
    particle->y = orbiter->y;
    particle->vx = orbiter->vx >> 4;
    particle->vy = orbiter->vy >> 4;
    particle->r = (particle->g = (particle->b = (nextRandom() >> 10) + 0x40));
    particle->unk38 = 0x20;
    particle->unk74 = 2;
    particle->unk77 = particle->unk38;
  }
  orbiter->unk78 = 3;
}
