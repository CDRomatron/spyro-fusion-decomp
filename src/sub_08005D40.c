extern void sub_080002E4(void *);
extern void sub_0800032C(void *, s32);
extern void sub_08005F14(void *, s32);
extern s32 sub_08005F1C(void *);
extern s32 sub_08005F20(void *);
struct Flag5D40
{
  u8 pad[0xC];
  u8 flag;
};
void sub_08005D40(u8 *o)
{
  u8 *p;
  s32 v;
  p = o + 0x44;
  sub_080002E4(p);
  if (((struct Flag5D40 *) 0x02006C04)->flag & 1)
  {
    sub_0800032C(p, (*((s32 *) (o + 0x60))) + ((*((s32 *) (o + 0x74))) << 4));
 do { v = sub_08005F20((void *) 0x02006924); if (v < sub_08005F1C((void *) 0x02006924)) { sub_08005F14((void *) 0x02006924, sub_08005F20((void *) 0x02006924) + (*((s32 *) ((*((u8 **) (o + 0x60))) + 0xC)))); } } while (0);
  }
  else
  {
    sub_08005F14((void *) 0x02006924, sub_08005F20((void *) 0x02006924) - ((*((s32 *) (p + 0xC))) >> 8));
    if (sub_08005F20((void *) 0x02006924) < 0)
    {
      sub_08005F14((void *) 0x02006924, 0);
    }
  }
}
