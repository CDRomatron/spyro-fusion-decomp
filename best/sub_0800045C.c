typedef struct 
{
  s32 x0;
  s32 x4;
} Pair;
extern Pair D_0803C7B4;
void call78(void *, void *);
void sub_08019578(void *, u8 *);
inline static void Docall(u8 *e)
{
  u8 *v = *((u8 **) e);
  call78(e + (*((s16 *) (v + 0x10))), *((void **) (v + 0x14)));
}

inline u8 *inline_fn(u8 *arg0, u8 *arg1, int arg2, s32 arg3)
{
  return (arg0 + 0x44) + (((*((s32 *) (arg1 + arg2))) * 20) + (arg3 * 4));
}

inline u8 *inline_fn2(u8 *arg0, int arg1)
{
  return arg0 + arg1;
}

void sub_0800045C(u8 *o, u8 *a)
{
  s32 new_var;
  int new_var3;
  u8 *flag = inline_fn2(o, 0x80);
  s32 *new_var2;
  if (o[0x81])
  {
    if ((*a) & 1)
    {
      s32 idx;
      s32 page;
      s32 ok = 0;
      idx = *((s32 *) inline_fn2(o, 0x70));
      new_var = idx;
      page = *((s32 *) inline_fn2(o, 0x74));
      new_var2 = (s32 *) inline_fn2(o, 0x70);
      if ((idx >= 0) && (idx < (*((s32 *) inline_fn2(inline_fn2(o, 0x3C), page * 4)))))
      {
        do
        {
          ok = 1;
        }
        while (0);
      }
      if (ok)
      {
        if (!(*flag))
        {
          u8 *e = *((u8 **) inline_fn(o, o, 0x74, new_var));
          new_var3 = *((s32 *) inline_fn2(e, 8));
          *((s32 *) inline_fn2(o, 0x78)) = *((s32 *) inline_fn2(e, 4));
          *((s32 *) inline_fn2(o, 0x7C)) = new_var3;
          *((s32 *) inline_fn2(e, 4)) = D_0803C7B4.x0;
          *((s32 *) inline_fn2(e, 8)) = D_0803C7B4.x4;
          Docall(*((u8 **) inline_fn(o, o, 0x74, idx)));
          *flag = 1;
        }
        else
        {
          u8 *e = *((u8 **) inline_fn(o, o, 0x74, *new_var2));
          *((s32 *) inline_fn2(e, 4)) = *((s32 *) inline_fn2(o, 0x78));
          *((s32 *) inline_fn2(e, 8)) = *((s32 *) inline_fn2(o, 0x7C));
          Docall(e);
          *flag = 0;
        }
      }
    }
    if (!(*flag))
    {
      u8 b = *a;
      if (b & 0xC0)
      {
        s32 np = (*((s32 *) inline_fn2(o, 0x74))) ^ 1;
        if (*((s32 *) inline_fn2(inline_fn2(o, 0x3C), np * 4)))
        {
          *((s32 *) inline_fn2(o, 0x74)) = np;
        }
        if ((*((s32 *) inline_fn2(o, 0x70))) < 0)
        {
          *((s32 *) inline_fn2(o, 0x70)) = (*((s32 *) inline_fn2(inline_fn2(o, 0x3C), (*((s32 *) inline_fn2(o, 0x74))) * 4))) - 1;
        }
        if ((*((s32 *) inline_fn2(o, 0x70))) > ((*((s32 *) inline_fn2(inline_fn2(o, 0x3C), (*((s32 *) inline_fn2(o, 0x74))) * 4))) - 1))
        {
          *((s32 *) inline_fn2(o, 0x70)) = 0;
        }
      }
      if (b & 0x20)
      {
        s32 p = *((s32 *) inline_fn2(o, 0x74));
        *((s32 *) inline_fn2(o, 0x70)) += (p) ? (1) : (-1);
        if ((*((s32 *) inline_fn2(o, 0x70))) < 0)
        {
          *((s32 *) inline_fn2(o, 0x70)) = (*((s32 *) inline_fn2(inline_fn2(o, 0x3C), p * 4))) - 1;
        }
        if ((*((s32 *) inline_fn2(o, 0x70))) > ((*((s32 *) inline_fn2(inline_fn2(o, 0x3C), p * 4))) - 1))
        {
          *((s32 *) inline_fn2(o, 0x70)) = 0;
        }
      }
      if (b & 0x10)
      {
        s32 p = *((s32 *) inline_fn2(o, 0x74));
        *((s32 *) inline_fn2(o, 0x70)) += (p) ? (-1) : (1);
        if ((*((s32 *) inline_fn2(o, 0x70))) < 0)
        {
          *((s32 *) inline_fn2(o, 0x70)) = (*((s32 *) inline_fn2(inline_fn2(o, 0x3C), p * 4))) - 1;
        }
        if ((*((s32 *) inline_fn2(o, 0x70))) > ((*((s32 *) inline_fn2(inline_fn2(o, 0x3C), p * 4))) - 1))
        {
          *((s32 *) inline_fn2(o, 0x70)) = 0;
        }
      }
      {
        s32 idx2 = *((s32 *) (o + 0x70));
        volatile int page2 = *(o + 0x74);
        s32 ok2 = 0;
        if ((idx2 >= 0) && (idx2 < (*((s32 *) ((o + 0x3C) + (page2 * 4))))))
        {
          ok2 = 1;
        }
        if (ok2)
        {
          u8 *e = *((u8 **) ((o + 0x44) + ((page2 * 20) + (idx2 * 4))));
          u8 *dst = *((u8 **) (o + 0x6C));
          *(dst + 4) = *((s32 *) (e + 4));
          Docall(*((u8 **) (o + 0x6C)));
          *((s32 *) (dst + 8)) = *((s32 *) (e + 8));
        }
      }
    }
  }
  sub_08019578(o, a);
}

