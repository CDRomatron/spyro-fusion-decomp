s32 sub_0801980C(void *);
void sub_08019578(void *, void *);
void sub_08029ACC(s32, s32);
s32 sub_08029C8C(void);
void sub_08029AAC(s32, s32);
void sub_08029B0C(s32, s32, s32);
typedef struct { u8 lo:4, up:1, down:1, rest:2; } Keys;

void sub_080295B0(u8 *arg0, Keys *arg1)
{
  s32 r5;
  if (arg1->up || arg1->down)
  {
    r5 = arg1->down ? -0x10 : 0x10;
    if (sub_0801980C(arg0) == 0)
    {
      s32 v = *(s32 *)(arg0 + 0x48) + r5;
      *(s32 *)(arg0 + 0x48) = v;
      if (v < 0) *(s32 *)(arg0 + 0x48) = 0;
      if (*(s32 *)(arg0 + 0x48) > 0x100) *(s32 *)(arg0 + 0x48) = 0x100;
      sub_08029AAC(sub_08029C8C(), *(s32 *)(arg0 + 0x48));
    }
    else if (sub_0801980C(arg0) == 1)
    {
      s32 v = *(s32 *)(arg0 + 0x4C) + r5;
      *(s32 *)(arg0 + 0x4C) = v;
      if (v < 0) *(s32 *)(arg0 + 0x4C) = 0;
      if (*(s32 *)(arg0 + 0x4C) > 0x100) *(s32 *)(arg0 + 0x4C) = 0x100;
      sub_08029ACC(sub_08029C8C(), *(s32 *)(arg0 + 0x4C));
      sub_08029B0C(sub_08029C8C(), 0x080E8690, 0x100);
    }
  }
  sub_08019578(arg0, arg1);
}
