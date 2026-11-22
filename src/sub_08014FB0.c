extern u8 D_0805DD98[];
extern u8 D_080E8720[];
extern u8 D_082E645C[];
extern u8 D_082E6474[];
extern u8 D_082E648C[];
extern u8 D_082E64A4[];
extern u8 D_082E64BC[];
void sub_0801B5F8(s32);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, u8 *, s32);
s32 sub_0800027C(u8 *, u8 *, void *);
s32 sub_08014F20(void);
s32 sub_08014D2C(u8 *);
void sub_08014860(u8 *, s32);
void sub_0800DBAC(u8 *);
void sub_0802B0DC(u8 *, u8 *, s32);
s32 sub_0800DC88(u8 *, u8 *);
struct S1A0
{
  u8 pad[4];
  s32 val;
};
s32 sub_08014FB0(u8 *o, u8 *p)
{
  u8 **pp;
  s32 v;
  if ((*((s32 *) (p + 0x168))) != 0)
  {
    goto end0;
  }
  sub_0801B5F8((s32) D_0805DD98);
  sub_08029B0C(sub_08029C8C(), D_080E8720, 0x100);
  pp = (u8 **) (o + 0x1C0);
  sub_0800027C((*pp) + (*((s16 *) ((*((u8 **) ((*pp) + 0x30))) + 0x38))), 0, *((void **) ((*((u8 **) ((*pp) + 0x30))) + 0x3C)));
  if ((*((s32 *) (o + 0x1DC))) >= 0)
  {
    sub_08014860((u8 *) sub_08014F20(), *((s32 *) (o + 0x1DC)));
  }
  v = ((struct S1A0 *) (o + 0x1A0))->val - 0xE;
  switch (v)
  {
    case 0:
      if ((*((s32 *) (((u8 *) sub_08014D2C((u8 *) sub_08014F20())) + 8))) == 0xA)
    {
      sub_0800DBAC(o);
    }
    else
    {
      sub_0802B0DC(*pp, D_082E64BC, 0);
    }
      break;

    case 1:
 do { sub_0802B0DC(*pp, D_082E64A4, 0); } while (0);
      break;

    case 2:
      sub_0802B0DC(*pp, D_082E645C, 0);
      break;

    case 3:
      sub_0802B0DC(*pp, D_082E648C, 0);
      break;

    case 4:
      sub_0802B0DC(*pp, D_082E6474, 0);
      break;

    default:
      break;

  }

  return sub_0800DC88(o, p);
  end0:
  return 0;

}
