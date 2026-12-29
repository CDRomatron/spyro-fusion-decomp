struct AnimB
{
  u8 pad[0x14];
  u8 f14;
  u8 f15;
  u8 f16;
};
struct TimerB
{
  u8 done;
  u8 pad[3];
  s32 mode;
  struct AnimB *anim;
  s32 frame;
  s32 end;
  s32 pauseTime;
};
extern s32 D_030015D8;
void sub_08F7403C(struct TimerB *, s32);
void setMpSpriteAnimationMode(struct TimerB *t, s32 mode)
{
  if (t->done)
  {
    s32 now = D_030015D8;
    switch (mode)
    {
      case 0:
        switch (t->mode)
      {
        case 0:
          break;

        case 1:
          sub_08F7403C(t, now);
          t->done = 0;
          break;

        case 2:
          t->end += now - t->pauseTime;
          break;

      }

        break;

      if (1)
      {
      }
      case 1:
        switch (t->mode)
      {
        case 0:
          sub_08F7403C(t, now);
          t->done = 0;
          break;

        case 1:
          break;

        case 2:
          t->end += now - t->pauseTime;
          break;

      }

        break;

      case 2:
        if (t->mode != 2)
      {
        t->pauseTime = now;
      }
        break;

    }

  }
  t->mode = mode;
}

