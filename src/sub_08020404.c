void sub_0800027C(void *, u8, s32);
void sub_08000278(void *, s32);
static inline u8 *inline_fn(u8 **arg0)
{
  return *arg0;
}

void sub_08020404(u8 *p)
{
  u8 *new_var2;
  u8 **new_var;
  if ((*((volatile u8 *) (*((u8 **) (p + 0x1C0))))) != 0)
  {
    volatile u8 *fp = (volatile u8 *) (p + 0x290);
    u8 t = *fp;
    u8 *o;
    u8 *r3;
    u8 *q;
    t ^= 1;
    *fp = t;
    o = inline_fn((u8 **) (p + 0x1C0));
    r3 = inline_fn((u8 **) (o + 0x30));
    sub_0800027C(o + (*((s16 *) (r3 + 0x20))), t, *((s32 *) (r3 + 0x24)));
    new_var = (u8 **) (p + 0x258);
    new_var2 = inline_fn((u8 **) (inline_fn(new_var) + 0x1C0));
    o = new_var2;
    r3 = inline_fn((u8 **) (o + 0x30));
    sub_0800027C(o + (*((s16 *) (r3 + 0x20))), *((u8 *) (p + 0x290)), *((s32 *) (r3 + 0x24)));
    q = (*((u8 **) p)) + 0x128;
    sub_08000278(p + (*((s16 *) q)), *((s32 *) (q + 4)));
  }
}
