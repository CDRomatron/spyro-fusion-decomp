extern void sub_08000278(void *, s32);
extern s32 sub_0801CFA8(void *);
extern void sub_0801D3C8(void *, s32, s32);
extern void sub_0801D400(void *, s32, s32);
extern void sub_0801D438(void *, s32);
extern void *sub_0801E6C8(void *);
extern s32 sub_08029C8C(void);
extern void sub_0802B0DC(s32, s32, s32);
extern void sub_08029B0C(s32, s32, s32);
void sub_0802046C(u8 *o)
{
  u8 new_var2;
  int new_var;
  o = (*((u8 **) o)) + 0x188;
  sub_08000278((*((s16 *) o)) + o, *((s32 *) (o + 4)));
  if ((*(*((u8 **) (o + 0x1C0)))) != 0)
  {
    o = (*((u8 **) o)) + 0x128;
    sub_08000278((*((s16 *) o)) + o, *((s32 *) (o + 4)));
    return;
  }
  if (((*(((u8 *) sub_0801E6C8(o)) + 8)) & 1) && ((sub_0801CFA8(o) << 24) != 0))
  {
    sub_0801D438(o, 0xC);
    o = *((u8 **) (o + 0x258));
    sub_0802B0DC(*((s32 *) (o + 0x1C0)), 0x082EFF60, 0);
    new_var = 0x290;
    sub_0801D400(o, 0xC, 0);
    new_var2 = *((u8 *) (o + new_var));
    sub_0801D3C8(o, 0xC, new_var2 ^ 1);
    *((s32 *) (o + 0x1E4)) = 0xA;
    sub_08029B0C(sub_08029C8C(), 0x080E8AC8, 0x100);
  }
}

