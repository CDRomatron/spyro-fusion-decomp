u8 sub_0800D94C(void);
struct VEntry0
{
  s16 delta;
  s16 idx;
  void (*fn)(void *);
};
inline u8 *inline_fn(void *arg0, struct VEntry0 *arg1)
{
  return ((u8 *) arg0) + arg1->delta;
}

void sub_0801FF78(void *arg0)
{
  s32 v;
  struct VEntry0 *e;
  if (e)
  {
    v = sub_0800D94C();
  }
  else
  {
    v = sub_0800D94C();
  }
  if (v != 0)
  {
    if ((*((u8 *) (*((u8 **) (((u8 *) arg0) + 0x1C0))))) == 0)
    {
      return;
    }
    v = *(s32 *)arg0;
    e = (struct VEntry0 *)(v + 0x130);
    e->fn(inline_fn(arg0, e));
    v = 0;
  }
  *((s32 *) (((u8 *) arg0) + 0x1A4)) = v;
}
