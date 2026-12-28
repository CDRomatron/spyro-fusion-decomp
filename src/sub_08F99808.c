typedef struct { u16 unk0,frameCount,loopCount,loopStart; } AnimDef;
typedef struct { AnimDef *def; s32 lastTime, startTime; s16 loop, frame; u16 speed; u8 active,counter,timer,ticked,newFrame,pad17,noLoop,done,restart,pad1B; s16 unk1C; } AnimState;
s32 sub_08F99808(AnimState *s, s32 time)
{
  if ((s->lastTime != time) && s->active)
  {
    u8 lo = *((u8 *) (&s->speed));
    u16 v = s->speed;
    if (lo && ((s->done = 0, ((s8) s->timer) <= 0)))
    {
      AnimDef *def;
      s32 f;
      u16 w;
      if (s->restart) { s->restart = 0; s->frame = s->def->frameCount; def = s->def; }
      else { s->frame++; def = s->def; }
      v = s->speed;
      if (v >> 8) s->speed = (v >> 8) | ((v & 0xFF) << 8);
      w = s->speed;
      s->timer = w - 1;
      f = s->frame;
      v = w;
      if (f >= def->frameCount)
      {
        s->frame = 0; s->unk1C = 0; s->newFrame = 1; s->loop++;
        if (s->loop >= def->loopCount)
        {
          if (s->noLoop) { s->active = 0; s->speed = 0; }
          s->done = 1; s->loop = def->loopStart; v = s->speed;
        }
      }
      else s->newFrame = 0;
      s->ticked = 1;
    }
    else { s->timer = s->timer - 1; s->ticked = 0; }
    if ((v & 0xFF) == 0) s->done = 1;
    s->lastTime = time;
    if (s->startTime == 0) s->startTime = time;
    if (s->counter) s->counter--;
  }
  return 0;
}
