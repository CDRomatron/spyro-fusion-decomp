typedef struct 
{
  s32 acc;
  s32 f4;
} St;
typedef struct 
{
  u8 pad0[4];
  u8 *table;
  s32 f08;
  u8 pad1[0x14];
  s32 f20;
  u8 f24;
  u8 pad2[4];
  u8 f29;
} Obj;
void sub_08F6F838(u8 *);
s32 sub_08F6F858(u8 *, u8, s32);
void sub_08F6F998(Obj *o, u8 *s, s32 endv, St *st, s32 arg4)
{
  u8 *end;
  s32 v = st->f4;
  if ((v <= 0x9F) && ((v + o->f08) > 0))
  {
    u8 *p29;
    u8 m = 0xD;
    s32 mask;
    s32 b;
    sub_08F6F838((u8 *) o);
    p29 = ((u8 *) o) + 0x29;
    mask = (short) ((arg4 & 3) << 2);
    b = *p29;
    *p29 = (b & (-m)) | mask;
    o->f24 = st->f4 - o->f20;
    {
      u8 *p = s;
      if (o || st)
      {
        end = (u8 *) endv;
      }
      else
      {
        end = (u8 *) endv;
      }
      if (p != end)
      {
        do
        {
          u8 c = *p;
          s32 acc = st->acc;
          s32 ok = 0;
          if (((c != 0x20) && ((acc + o->table[c]) > 0)) && (acc <= 0xEF))
          {
            ok = 1;
          }
          if (ok)
          {
            sub_08F6F858((u8 *) o, c, acc);
          }
          st->acc = st->acc + o->table[*p];
          p++;
        }
        while (p != end);
      }
    }
  }
}

