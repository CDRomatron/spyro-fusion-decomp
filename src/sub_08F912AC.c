/* identical to sub_08F6F914 (matched), with its names changed by decompdecomp */
typedef struct {
  s32 acc;
  s32 f4;
} St;
typedef struct {
  u8 pad0[4];
  u8 *table;
  s32 f08;
  u8 pad1[0x14];
  s32 f20;
  u8 f24;
  u8 pad2[4];
  u8 b0:2;
  u8 mode:2;
  u8 b4:4;
} Obj;
void sub_08F911D0(Obj *);
s32 D_08F911F0(Obj *);

void sub_08F912AC(Obj *o, u8 *s, St *st, s32 arg4)
{
  if (st->f4 <= 0x9F && st->f4 + o->f08 > 0)
  {
    u8 *p;
    sub_08F911D0(o);
    o->mode = arg4;
    o->f24 = st->f4 - o->f20;
    p = s;
    while (*p != 0)
    {
      u8 c = *p;
      s32 acc = st->acc;
      s32 ok = 0;
      if (c != 0x20 && acc + o->table[c] > 0 && acc <= 0xEF)
        ok = 1;
      if (ok)
        D_08F911F0(o);
      st->acc += o->table[*p];
      p++;
    }
  }
}
