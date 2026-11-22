extern u8 D_02001F40[];
s32 sub_08036DBC(s32);
s32 sub_080162D8(s32, s32);
void sub_0802B460(void *, s32, s32);
void *sub_0800772C(void *arg0, void *arg1, void *arg2, u8 arg3, u32 arg4, s32 arg5)
{
  u8 *p;
  u8 *new_var;
  u8 b5 = *((u8 *) (&arg4));
  sub_0802B460(arg0, sub_080162D8(sub_08036DBC(0x3C), *((s32 *) (((u8 *) arg1) + 4))), arg5);
  *((void **) arg0) = D_02001F40;
  *((void **) (((u8 *) arg0) + 0x28)) = arg1;
  *((s32 *) (((u8 *) arg0) + 0x2C)) = 0;
  *((void **) (((u8 *) arg0) + 0x30)) = arg2;
  new_var = ((u8 *) arg0) + 0x34;
  p = new_var;
  *(p++) = 0;
  *(p++) = 0;
  *(p++) = 0;
  *(p++) = arg3;
  *p = b5;
  return arg0;
}

