#include "decompdecomp_sync_e4df60a9d409958455db.h"
#line 1 "func.c"
/* identical to alSynSetPitch in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
void *allocParam();

/* Queues a pitch update on the voice's effect: a VRALParam of type 7 carrying the float pitch, timed at the
 * synth clock (+0x1C) plus the effect's time offset (+0xD8), and sent to the effect's handler as type 3. */
/* Queues a pitch-change event on the voice's effect, timed to the synth clock plus the effect's time offset. */ void alSynSetPitch(void *synth, void *voice, f32 pitch)
{
  void *handler;
  VRALParam *event;
  s32 eventTime;
  if ((*((void **) (((char *) voice) + 8))) != NULL)
  {
    event = allocParam(synth, voice);
    if (event != NULL)
    {
      eventTime = (s32) ((*((s32 *) (((char *) synth) + 0x1C))) + (*((s32 *) (((char *) (*((void **) (((char *) voice) + 8)))) + 0xD8))));
      event->type = 7;
      *((f32 *) (((char *) event) + 0xC)) = pitch;
      event->next = NULL;
      event->time = eventTime;
      handler = *((void **) (((char *) (*((void **) (((char *) voice) + 8)))) + 0xC));
      (*((s32 (**)(void *, s32, void *)) (((char *) handler) + 8)))(handler, 3, event);
    }
  }
}

