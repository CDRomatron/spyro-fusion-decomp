typedef struct 
{
  u8 *pad0;
  u8 pad4[8];
  u8 *base;
  u8 **instrs;
} Song;
typedef struct 
{
  Song *song;
  u8 pad04[8];
  s16 key;
  u8 pad0E[2];
  u16 x10;
  u8 pad12[2];
  u8 x14;
  u8 pad15;
  u8 start;
  u8 pad17[3];
  u8 x1A;
  u8 pad1B;
  u16 x1C;
} Chan;
typedef struct 
{
  u8 pad0[2];
  u8 hold;
  u8 wait;
  u8 pad4[5];
  u8 x09;
  u8 pad0A[3];
  s8 slot;
  u16 x0E;
  u8 pad10[2];
  u8 x12;
  u8 pad13;
  u8 x14;
  u8 x15;
  u8 x16;
  u8 x17;
  s16 x18;
  s16 x1A;
  u8 pad1C[2];
  u16 x1E;
  s16 x20;
  s16 x22;
  u16 x24;
  u16 x26;
  u16 x28;
  u16 x2A;
  u8 *inst;
  u8 *stream;
  u8 *tbl;
  u8 pad38[8];
  u32 x40;
  s16 x44;
  u8 note;
  u8 instr;
} Trk;
typedef struct 
{
  u8 pad[4];
  struct 
  {
    u8 pad[0x38];
    u8 *arr;
  } *p;
} Glob;
extern Glob *D_0200AEBC;
s32 sub_0800025C(s32, s32);
void sub_0803A0B4(Trk *t, Chan *c, u8 resume)
{
  u32 r5;
  u32 r6;
  u32 r7;
  u32 r8;
  u8 *p;
  Song *s;
  t->x18 = 0;
  t->x1A = 0;
  t->x24 = 0;
  if (resume == 0)
  {
    if (c->start)
    {
      t->stream = c->song->base + (*((u16 *) (t->tbl + (c->key * 4))));
      t->wait = 0;
      t->hold = *(t->stream++);
    }
    if (t->hold)
    {
      return;
    }
    if (t->wait)
    {
      t->wait--;
      return;
    }
    p = t->stream;
    if ((*p) == 0xFF)
    {
      t->wait = p[1] - 1;
      t->stream = p + 2;
      return;
    }
    if ((*p) & 0x80)
    {
      u32 v = (*p) & 0x7F;
      if (v == 0)
      {
        t->stream = p + 1;
        return;
      }
      if (v <= 0x79)
      {
        r7 = v;
        r6 = p[1];
        r5 = 0;
        r8 = r5;
        t->stream = p + 2;
      }
      else
      {
        r7 = 0;
        r6 = 0;
        r8 = p[1];
        r5 = p[2];
        t->stream = p + 3;
      }
    }
    else
    {
      r7 = p[0];
      r6 = p[1];
      r8 = p[2];
      r5 = p[3];
      t->stream = p + 4;
    }
    if ((r8 == 0xE) && ((r5 >> 4) == 0xD))
    {
      t->x24 = r5 & 0xF;
      t->note = r7;
      t->instr = r6;
      return;
    }
  }
  else
  {
    r7 = t->note;
    r6 = t->instr;
    r5 = 0;
    r8 = r5;
  }
  if (r8 != 3)
  {
    if (r7 == 1)
    {
      if (t->inst && ((*((u8 **) (t->inst + 0xC)))[1] == 0xFF))
      {
        t->x0E = 0x8AD0;
        t->x1E = 0;
        t->x40 = 0x80000000;
        t->inst = 0;
      }
      t->x17 = 1;
    }
    else
      if (r7 > 1)
    {
      t->x44 = (r7 - 2) << 5;
      t->x17 = 0;
    }
  }
  s = c->song;
  if (r6)
  {
    u8 *q = s->instrs[r6];
    t->inst = q;
    t->x28 = 0;
    t->x2A = 0;
    t->x09 = q[8];
    t->x26 = 0;
    t->x15 = 0;
    t->x16 = 0;
    t->x14 = 0xFF;
    t->x17 = 0;
    t->x22 = 0;
    t->x20 = 0;
    t->x12 = q[0x10];
    if (q[0])
    {
      t->inst = 0;
    }
    else
    {
      u8 *arr = D_0200AEBC->p->arr;
      if (arr && (t->slot >= 0))
      {
        arr[t->slot * 4] = r6;
      }
    }
  }
  switch (r8)
  {
    case 1:
      t->x1A = r5;
      break;

    case 2:
      t->x1A = -r5;
      break;

    case 3:
      if (r5 != 0)
    {
      t->x20 = (r7 - 2) << 5;
      t->x22 = sub_0800025C(t->x20 - t->x44, r5);
    }
      break;

    case 7:
      c->x10 = (r5 >> 4) | ((r5 << 8) & 0xF00);
      c->x14 = c->x10 - 1;
      break;

    case 10:
      t->x18 = r5;
      break;

    case 11:
      t->x18 = -r5;
      break;

    case 12:
      t->x14 = r5;
      break;

    case 13:
      c->x1A = 1;
      c->x1C = r5;
      break;

    case 15:
      c->x10 = r5;
      c->x14 = r5 - 1;
      break;

  }

}
