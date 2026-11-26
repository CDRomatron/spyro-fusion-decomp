s32 sub_08000204(s32, s32);
s32 sub_08000208(s32);
u8 *sub_08031410(void);
void sub_08031418(void);
void sub_080368CC(void *);
void sub_08000AD0(void);
void *sub_080008CC(u8 *o, s32 *a1)
{
  u8 *r6;
  unsigned char i;
  s32 m;
  u8 b;
  s32 *dst;
  s32 *new_var;
  u8 new_var3;
  int new_var2;
  *((u32 *) o) = 0x02000FD8;
  *((u32 **) 0x02006888) = o;
  if ((a1[1] == 0) && (a1[2] == 0))
  {
    r6 = o - (-0x8C);
    *r6 = 1;
    {
      u8 *p = sub_08031410();
      b = p[2];
      new_var2 = 8;
      m = -0x20;
      p[2] = (b & m) | new_var2;
    }
    {
      u8 *p = sub_08031410();
      b = p[3];
      m = (b & m) | new_var2;
    }
  }
  else
  {
    r6 = o + 0x8C;
    *r6 = 0;
    {
      u8 *p = sub_08031410();
      new_var = a1;
      m = -0x20;
      b = p[2];
      p[2] = (b & m) | (((u8 *) new_var)[4] & 0x1F);
    }
    {
      u8 *p = sub_08031410();
      b = p[3];
      m = (b & m) | (((u8 *) a1)[new_var2] & 0x1F);
    }
  }
  {
    u8 *p = sub_08031410();
    b = p[0];
    p[0] = (b & 0x3F) | (((u8 *) new_var)[0x0C] << 6);
  }
  {
    u8 *p = sub_08031410();
    p[1] |= 1;
  }
  {
    u8 *p = sub_08031410();
    p[1] |= 2;
  }
  {
    u8 *p = sub_08031410();
    p[1] |= 4;
  }
  {
    u8 *p = sub_08031410();
    p[1] |= new_var2;
  }
  {
    u8 *p = sub_08031410();
    p[1] |= 0x10;
  }
  {
    u8 *p = sub_08031410();
    p[1] |= 0x20;
  }
  {
    u8 *p = sub_08031410();
    p[0] &= -2;
  }
  {
    u8 *p = sub_08031410();
    p[0] &= -3;
  }
  {
    u8 *p = sub_08031410();
    p[0] &= -5;
  }
  {
    u8 *p = sub_08031410();
    p[0] &= -9;
  }
  {
    u8 *p = sub_08031410();
    p[0] &= -0x11;
  }
  {
    u8 *p = sub_08031410();
    p[0] &= -0x21;
  }
  switch (a1[0])
  {
    case 0:
    {
      u8 *p = sub_08031410();
      p[0] |= 1;
      break;
    }

    case 1:
    {
      u8 *p = sub_08031410();
      p[0] |= 2;
      break;
    }

    case 2:
    {
      u8 *p = sub_08031410();
      p[0] |= 4;
      break;
    }

    case 3:
    {
      u8 *p = sub_08031410();
      p[0] |= new_var2;
      break;
    }

  }

  {
    u8 *p = sub_08031410();
    p[3] = (u8) m;
  }
  new_var3 = *r6;
  sub_08031418();
  if (new_var3 != 0)
  {
    i = 0;
    dst = (s32 *) (o + 4);
    do
    {
      dst[0] = sub_08000204(6, sub_08000208(i << 7));
      dst[1] = sub_08000204(6, sub_08000208((i + 1) << 7));
      dst[2] = sub_08000204(6, sub_08000208((i + 2) << 7));
      dst[3] = sub_08000204(6, sub_08000208((i + 3) << 7));
      dst += 4;
      i += 4;
    }
    while (i < (0x1F + 1));
    sub_080368CC((void *) sub_08000AD0);
    *((u32 *) (o + 0x88)) = 0;
  }
  return o;
}

