s32 sub_0801B8D8(void *, s32);
void sub_08034AE4(s32, u16);
void sub_0802EDB0(void *, s32, s32);

void sub_0800C1C8(u8 *o, u8 *s, u8 *e, s32 *q, s32 arg4)
{
  u8 *p;
  u8 *b;
  s32 *tb;
  s32 v;
  s32 x;
  s32 y;
  s32 qv;
  s32 flag;
  u8 c;
  if (q[1] <= 0x9F && (q[1] + *(s32 *)(o + 8)) > 0)
  {
    v = sub_0801B8D8((void *)0x020094B0, *(s32 *)(o + 0x1C));
    b = o + 0x29;
    x = (*b & 0xF) | (v << 4);
    y = (arg4 & 3) << 2;
    x &= ~0xC;
    *b = x | y;
    *(s8 *)(o + 0x24) = q[1] - *(s32 *)(o + 0x20);
    if (s != e)
    {
      tb = (s32 *)0x0200A810;
      p = s;
      do
      {
        c = *p;
        qv = q[0];
        flag = 0;
        if (c != 0x20 && (qv + ((u8 *)*(s32 *)(o + 4))[c]) > 0 && qv <= 0xEF)
        {
          flag = 1;
        }
        if (flag)
        {
          *(u16 *)(o + 0x26) = (*(u16 *)(o + 0x26) & 0xFFFFFE00) | (q[0] & 0x1FF);
          *(u16 *)(o + 0x28) = (*(u16 *)(o + 0x28) & 0xFFFFFC00) | ((tb[4] << tb[1]) & 0x3FF);
          sub_08034AE4(*(s32 *)(o + 0x24), *(u16 *)(o + 0x28));
          sub_0802EDB0((void *)tb, *(s32 *)(o + 0x18) + *(s32 *)(o + 0x10) * ((u8 *)*(s32 *)o)[c], *(s32 *)(o + 0xC));
        }
        q[0] += ((u8 *)*(s32 *)(o + 4))[*p];
        p++;
      } while (p != e);
    }
  }
}
