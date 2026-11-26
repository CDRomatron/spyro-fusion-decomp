typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
} Rec;
extern s32 D_02006FD4;
extern Rec *D_02006FD0;
void sub_0802919C(void)
{
  s32 i;
  s32 j;
  s32 off;
  s32 m;
  Rec tmp;
  Rec *base;
  u8 *new_var;
  Rec *p;
  i = 1;
  if (i >= D_02006FD4)
  {
    return;
  }
  for (;;)
  {
    base = D_02006FD0;
    tmp = base[i];
    j = i;
    if (tmp.a >= base[i - 1].a)
    {
      do
      {
        goto place;
        goto c3;
      }
      while (0);
    }
    if (i == 0)
    {
      goto place;
    }
    off = i * 12;
    m = (-i) & 3;
    if (m == 0)
    {
      goto c0;
    }
    if (m == 3)
    {
    }
    if (m == 2)
    {
      goto c2;
      p = (Rec *) (((u8 *) base) + off);
    }
    *p = p[-1];
    off -= 12;
    j = i - 1;
    if (tmp.a >= ((Rec *) (((u8 *) base) + off))[-1].a)
    {
      goto place;
    }
    c2:
    p = (Rec *) (((u8 *) base) + off);

    *p = p[-1];
    off -= 12;
    j--;
    if (tmp.a >= ((Rec *) (((u8 *) base) + off))[-1].a)
    {
      goto place;
    }
    c3:
    p = (Rec *) (((u8 *) base) + off);

    *p = p[-1];
    off -= 12;
    goto cend;
    c0:
    p = (Rec *) (((u8 *) base) + off);

    *p = p[-1];
    j--;
    p = (Rec *) ((((u8 *) base) + off) - 12);
    off = p[-1].a;
    if (tmp.a >= off)
    {
      goto place;
    }
    *p = p[-1];
    j--;
    new_var = ((u8 *) base) + off;
    p = (Rec *) (new_var - 24);
    if (tmp.a >= p[-1].a)
    {
      goto place;
    }
    *p = p[-1];
    j--;
    p = (Rec *) (new_var - 36);
    if (tmp.a >= p[-1].a)
    {
      goto place;
    }
    *p = p[-1];
    off -= 48;
    cend:
    j--;

    if (tmp.a >= ((Rec *) (((u8 *) base) + off))[-1].a)
    {
      goto place;
    }
    if (j != 0)
    {
      goto c0;
    }
    place:
    if (j != i)
    {
      base[j] = tmp;
    }

    i++;
    if (i >= D_02006FD4)
    {
      return;
    }
  }

}

