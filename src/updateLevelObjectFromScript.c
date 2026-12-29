typedef struct { s32 x, y; } Vec2;
typedef struct { u8 pad[0x178]; Vec2 pos; u8 p2[0x40]; s32 timer; u8 p3[0x18]; s32 state; } Obj;
s32 calcScriptFrameIndex(void *, s32);
s32 getScriptState(void *);
s32 getScriptProgress(void *);
void playSpriteAnimation(s32, s32, s32);
void setSpriteAnimationMode(s32, s32);
void updateLevelObject(void *);
static inline void SetState(Obj *o, s32 state)
{
  switch (state)
  {
    case 5:
      break;
    case 1:
      playSpriteAnimation(o->timer, 0x082A1BC0, 0);
      setSpriteAnimationMode(o->timer, 2);
      break;
    case 6:
      setSpriteAnimationMode(o->timer, 1);
      break;
  }
  o->state = state;
}

void updateLevelObjectFromScript(Obj *o)
{
  s32 *q;
  s32 *p;
  s32 off;
  s32 sh, val, old;
  if (getScriptState((void *) 0x02006924) != o->state)
    SetState(o, getScriptState((void *) 0x02006924));
  if (o->state == 4)
  {
    /* The "j < 0" branches never run and emit no code. They hide the value of
       off (0x17C, pos.y) from CSE/GCSE so it stays in a real register. */
    s32 j = 7;
    off = 0x17C;
    do { } while (0);
    if (j < 0) off = getScriptProgress(o);
    q = (s32 *) ((s32) o + off);
    sh = *q >> 8;
    p = q;
    if (sh < 0x40)
    do
    {
      j = 7;
      do { } while (0);
      if (j < 0) off = getScriptProgress(o);
      p = (s32 *) ((s32) o + off);
      if (getScriptProgress((void *) 0x02006924) != 0)
      {
        val = calcScriptFrameIndex((void *) 0x02006924, 0x1E);
        old = *p;
        *p = (val << 9) + old;
      }
    } while (0);
    if (o->state == 4)
      *p = 0x4000 - calcScriptFrameIndex((void *) 0x02006924, 0x1E) * 0x300;
  }
  updateLevelObject(o);
}
