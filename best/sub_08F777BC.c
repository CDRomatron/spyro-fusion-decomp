typedef struct 
{
  u16 unk0;
  u16 frameCount;
  u16 loopCount;
  u16 loopStart;
} AnimDef;
typedef struct 
{
  AnimDef *def;
  s32 lastTime;
  s32 startTime;
  s16 loop;
  s16 frame;
  u16 speed;
  u8 active;
  u8 counter;
  u8 timer;
  u8 ticked;
  u8 newFrame;
  u8 pad17;
  u8 noLoop;
  u8 done;
  u8 restart;
  u8 pad1B;
  s16 unk1C;
} AnimState;
s32 sub_08F777BC(AnimState *s, s32 time)
{
  if ((s->lastTime != time) && s->active)
  {
    u8 lo = *((u8 *) (&s->speed));
    u16 v = s->speed;
    if (lo && ((s->done = 0, ((s8) s->timer) <= 0)))
    {
      AnimDef *def;
      u16 w;
      if (s->restart)
      {
        s->restart = 0;
        s->frame = s->def->frameCount;
        def = s->def;
      }
      else
      {
        s->frame++;
        def = s->def;
      }
      v = s->speed;
      if (v >> 8)
      {
        s->speed = (v >> 8) | ((v & 0xFF) << 8);
      }
      w = s->speed;
      s->timer = w;
      s->timer = s->timer - 1;
      if ((!v) && (!v))
      {
      }
      v = w;
      if (s->frame >= def->frameCount)
      {
        s->frame = 0;
        s->unk1C = 0;
        s->newFrame = 1;
        s->loop++;
        if (s->loop >= def->loopCount)
        {
          if (s->noLoop)
          {
            s->active = 0;
            s->speed = 0;
          }
          s->done = 1;
          s->loop = def->loopStart;
          v = s->speed;
        }
      }
      else
      {
        s->newFrame = 0;
      }
      s->ticked = 1;
    }
    else
    {
      s->timer = s->timer - 1;
      s->ticked = 0;
    }
    if ((v & 0xFF) == 0)
    {
      s->done = 1;
    }
    s->lastTime = time;
    if (s->startTime == 0)
    {
      s->startTime = time;
    }
    if (s->counter)
    {
      s->counter--;
    }
  }
  return 0;
}

