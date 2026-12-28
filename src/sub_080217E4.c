typedef struct { s32 x, y; } Vec2;
typedef struct { u8 pad[0x178]; Vec2 pos; u8 p2[0x40]; s32 timer; u8 p3[0x18]; s32 state; } Obj;
s32 sub_08005EDC(void *, s32);
s32 sub_08005F04(void *);
s32 sub_08005F20(void *);
void sub_0802B0DC(s32, s32, s32);
void sub_0802B00C(s32, s32);
void sub_0802FB48(void *);
static inline void SetState(Obj *o, s32 state)
{
  switch (state)
  {
    case 5:
      break;
    case 1:
      sub_0802B0DC(o->timer, 0x082A1BC0, 0);
      sub_0802B00C(o->timer, 2);
      break;
    case 6:
      sub_0802B00C(o->timer, 1);
      break;
  }
  o->state = state;
}

void sub_080217E4(Obj *o)
{
  s32 *q;
  s32 *p;
  s32 off;
  s32 sh, val, old;
  if (sub_08005F04((void *) 0x02006924) != o->state)
    SetState(o, sub_08005F04((void *) 0x02006924));
  if (o->state == 4)
  {
    /* The "j < 0" branches never run and emit no code. They hide the value of
       off (0x17C, pos.y) from CSE/GCSE so it stays in a real register. */
    s32 j = 7;
    off = 0x17C;
    do { } while (0);
    if (j < 0) off = sub_08005F20(o);
    q = (s32 *) ((s32) o + off);
    sh = *q >> 8;
    p = q;
    if (sh < 0x40)
    do
    {
      j = 7;
      do { } while (0);
      if (j < 0) off = sub_08005F20(o);
      p = (s32 *) ((s32) o + off);
      if (sub_08005F20((void *) 0x02006924) != 0)
      {
        val = sub_08005EDC((void *) 0x02006924, 0x1E);
        old = *p;
        *p = (val << 9) + old;
      }
    } while (0);
    if (o->state == 4)
      *p = 0x4000 - sub_08005EDC((void *) 0x02006924, 0x1E) * 0x300;
  }
  sub_0802FB48(o);
}
