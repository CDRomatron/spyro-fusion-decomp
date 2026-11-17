void sub_080091C0(s32 *arg0, s32 *arg1);
void sub_080091D8(s32 *arg0);
void func_08036DB4(s32 *);
void sub_08009268(s32 *arg0, s32 arg1);
void sub_08009284(s32 *arg0, s32 *arg1, s32 arg2)
{
  s32 a;
  s32 *new_var;
  s32 *new_var2;
  s32 new_var3;
  s32 b;
  arg0[0] = 0x02002128;
  arg0[1] = 0;
  a = arg1[0];
  new_var3 = (new_var = new_var2)[1];
  new_var2 = arg1;
  b = new_var3;
  arg0[2] = a;
  arg0[3] = b;
  arg0[4] = (long) (arg2 & 0xFFFFFFFFFFFFFFFFu);
  ((u8 *) arg0)[0x14] = 0;
}

