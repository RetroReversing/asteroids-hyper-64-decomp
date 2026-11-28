typedef struct {
    char pad0[0x34];
    s32 timer;
    s32 base;
    s32 phase;
    s32 phaseStep;
    char pad44[0x26];
    u16 height;
} Effect;
void releaseEntity(void *);
void func_80035698(void *arg0)
{
  Effect *effect = arg0;
  s32 h;
  s32 t;
  do {
  effect->phase += effect->phaseStep;
  t = effect->timer;
  } while (0);
  h = *(u16 *)((char *)effect + 0x3A);
  do { do { do {
  t++;
  effect->timer = t;
  t >>= 2;
  } while (0); } while (0); } while (0);
  h += t;
  effect->height = h;
  if ((h & 0xFFFF) > effect->base + 0xF) {
    releaseEntity(effect);
  }
}

