extern void sub_0800027C(void *, s32, void *);
inline static s32 Init(u8 *o)
{
  (void) o;
  return 0;
}

void sub_0802B910(u8 *o, s32 flag)
{
  u8 *new_var;
  if (((u8) flag) != 0)
  {
    s32 i = Init(o);
    u8 **arr;
    u8 *obj;
    u8 *p2;
    if (i >= (*((s32 *) (o + 4))))
    {
      goto done;
    }
    loop1:
    arr = *((u8 ***) (o + 8));
    obj = arr[i];
    p2 = *((u8 **) (obj + 0x30));
    sub_0800027C(obj + (*((s16 *) (p2 + 0x30))), 1, *((void **) (p2 + 0x34)));
    i++;
    if (i < (*((s32 *) (o + 4))))
    {
      goto loop1;
    }
    goto done;
  }
  else
  {
    s32 i = Init(o);
    u8 **arr;
    u8 *obj;
    u8 *p2;
    new_var = o;
    goto test2;
    loop2:
    arr = *((u8 ***) (new_var + 8));
    obj = arr[i];
    p2 = *((u8 **) (obj + 0x30));
    sub_0800027C(obj + (*((s16 *) (p2 + 0x30))), 0, *((void **) (p2 + 0x34)));
    i++;
    test2:
    if (i < (*((s32 *) (new_var + 4))))
    {
      goto loop2;
    }
  }
  done:
  ;
}
