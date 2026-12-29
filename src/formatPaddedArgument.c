s32 intToString(s32, u8 *, s32);
void stringAppend(u8 *, u8 *);
s32 stringLength(u8 *);

inline static int isNonZeroChar(u8 ch)
{
  return ch != 0;
}

/**
 * Formats one printf-style argument into dst with width padding, advancing past the format specifier.
 * Supports %d, %x/%X, %s, and %c; pads with the given character and returns the updated output pointer.
 */
u8 *formatPaddedArgument(u8 *dst, u8 *fmt, s32 *args, u8 pad, s32 *consumed)
{
  u8 *out = dst;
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
      width -= intToString(*args, buf, 10);
      break;

    case 'x':

    case 'X':
      width -= intToString(*args, buf, 16);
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
      if (isNonZeroChar(ch))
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
    *(out++) = pad;
  }

  *out = 0;
  stringAppend(out, buf);
  out += stringLength(out);
  *consumed = p - fmt;
  return out;
}
