
typedef struct { s32 a; s32 b; s32 c; } Tri;
s32 sub_08031578(s32);
void sub_0803BC14(void *, void *, s32);
void sub_0803BCFC(void *, s32, s32);
s32 sub_08014958(s32, s32);
u8 sub_080149B0(s32, s32);
s32 sub_080149BC(s32, s32);
s32 sub_080149D8(s32, s32);
s32 sub_08014DA4(s32, s32);
s32 sub_08014F20(void);
void sub_0801B5F8(void *);
void sub_08028A88(void *);
void sub_080023F8(u8 *arg0)
{
  Tri a[3];
  s32 temp_r4;
  temp_r4 = (*((s32 *) (arg0 + 0x40))) - 1;
  *((s32 *) (arg0 + 0x40)) = temp_r4;
  if (temp_r4 == 5)
  {
    if (sub_080149B0(sub_08014F20(), 5) == 0)
    {
      sub_080149BC(sub_08014F20(), 5);
      sub_0803BCFC(&a[2], 0, 0xC);
      a[2].b = temp_r4;
      a[2].c = sub_08031578(0xC);
      sub_0803BC14(&a[1], &a[2], 0xC);
      sub_0803BC14(&a[0], &a[1], 0xC);
      sub_0801B5F8(&a[0]);
    }
  }
  if ((*((s32 *) (arg0 + 0x40))) == 0)
  {
    sub_080149D8(sub_08014F20(), 0);
    sub_08014958(sub_08014F20(), -1);
    sub_08014DA4(sub_08014F20(), *((s32 *) (arg0 + 0x44)));
    sub_0801B5F8((void *) 0x0805DB50);
  }
  sub_08028A88(arg0);
}
