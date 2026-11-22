extern void sub_0803B2FC(void *, u32);
extern void sub_0803B300(void *, u32);
extern void sub_0803B304(void *, u32);
extern void sub_0803B30C(void *, u32);
extern void sub_0803B310(void *, u32);
extern void sub_0803B314(void *, u32);
extern void sub_0803B324(void *, u32);
extern void sub_0803B328(void *, u32);
inline static u32 IsHi(u32 d)
{
  return d > 0x03007FFF;
}

void sub_0803676C(u32 dst, u8 *src)
{
  u8 *s = src;
  u32 new_var2;
  u8 *new_var;
  u32 flag = IsHi(dst);
  switch (((*((u32 *) src)) << 24) >> 28)
  {
    case 0:
    {
      volatile u32 *dma = (volatile u32 *) 0x040000D4;
      dma[0] = ((u32) s) + 4;
      dma[1] = dst;
      dma[2] = 0x84000000 | ((((*((u32 *) s)) >> 8) + (-4)) >> 2);
      (void) dma[2];
      break;
    }

    case 1:
      new_var2 = flag;
      if (new_var2)
    {
      new_var = src;
      sub_0803B310(new_var, dst);
    }
    else
    {
      sub_0803B314(new_var, dst);
    }
      break;

    case 2:
      sub_0803B30C(new_var, dst);
      break;

    case 3:
      if (flag)
    {
      sub_0803B324(src, dst);
    }
    else
    {
      sub_0803B328(src, dst);
    }
      break;

    case 8:
      if ((((*((u32 *) s)) << 28) >> 28) == 2)
    {
      sub_0803B2FC(new_var, dst);
    }
      if (new_var2)
    {
      s = new_var;
      sub_0803B300(s, dst);
    }
    else
    {
      sub_0803B304(src, dst);
    }
      break;

  }

}

