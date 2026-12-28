s32 sub_0800023C(s32, u8 *, s32);
void sub_0803BD50(u8 *, u8 *);
s32 sub_0803BE40(u8 *);
inline static int inline_fn(u8 arg0)
{
  return arg0 != 0;
}

u8 *sub_08036A28(u8 *dst_in, u8 *fmt, s32 *args, u8 pad, s32 *consumed)
{
  u8 *dst = dst_in;
  u8 buf[0x100];
  u8 *p;
  s32 width;
  u8 c;
  c = fmt[0];
  width = c - '0';
  c = fmt[1];
  p = fmt + 2;
  while (((u8) (c - '0')) <= 9)
  {
    width = (width * 10) + (c - '0');
    c = *(p++);
  }

  switch (c)
  {
    case 'd':
      width -= sub_0800023C(*args, buf, 10);
      break;

    case 'x':

    case 'X':
      width -= sub_0800023C(*args, buf, 16);
      break;

    case 's':
    {
      u8 *s = (u8 *) (*args);
      u8 *q = buf;
      while ((*s) != 0)
      {
        *(q++) = *(s++);
        width--;
      }

      *q = 0;
      break;
    }

    case 'c':
    {
      u8 *s = (u8 *) (*args);
      u8 *q = buf;
      u8 ch = *s;
      if (inline_fn(ch))
      {
        buf[0] = ch;
        q++;
        width--;
      }
      *q = 0;
      break;
    }

  }

  while ((width--) > 0)
  {
    *(dst++) = pad;
  }

  *dst = 0;
  sub_0803BD50(dst, buf);
  dst += sub_0803BE40(dst);
  *consumed = p - fmt;
  return dst;
}

