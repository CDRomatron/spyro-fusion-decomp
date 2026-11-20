typedef struct { s32 a, b, c; } Vec3i;
extern u8 D_0805E320[];
extern u8 D_0805E32C[];
u32 sub_08000278();
void sub_0800032C();
void sub_0801D400();
void sub_0801DF10(u8 *o)
{
  Vec3i loc;
  Vec3i *src;
  s32 *new_var;
  Vec3i *dst;
  u8 *e;
  u8 *new_var2;
  unsigned char f;
  f = 0;
  if ((*((s32 *) (o + 0x260))) > 0xD7)
  {
    f = 1;
  }
  if (f == 0)
  {
    e = *((u8 **) o);
    e += 0xC8;
    new_var = (s32 *) (e + 4);
    if ((sub_08000278(o + (*((s16 *) e)), *new_var) >> 4) & 1)
    {
      dst = &loc;
      src = (Vec3i *) D_0805E320;
      goto copy;
    }
  }
  f = 0;
  if ((*((s32 *) (o + 0x260))) <= 0x13)
  {
    f = 1;
  }
  if (f == 0)
  {
    e = *((u8 **) o);
    e += 0xC8;
    if ((sub_08000278(o + (*((s16 *) e)), *((s32 *) (e + 4))) >> 5) & 1)
    {
      dst = &loc;
      src = (Vec3i *) D_0805E32C;
      copy:
      *dst = *src;
      new_var2 = o;
      sub_0800032C(*((s32 *) (new_var2 + 0x1BC)), &loc);
      return;
    }
  }
  sub_0801D400(new_var2, 1, 0);
}
