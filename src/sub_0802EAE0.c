s32 sub_08001F64(s32, s32);
s32 sub_08007324(s32, s32);
s32 sub_08007348(s32);
s32 sub_0802EAE0(void *arg0, s32 arg1)
{
  s32 ret;
  if ((sub_08007348(*((s32 *) (((char *) arg0) + 0x2C))) << 0x18) != 0)
  {
    ret = 0;
  }
  else
  {
    sub_08007324(*((s32 *) (((char *) arg0) + 0x2C)), arg1);
 do { sub_08001F64((int) 0x020070C8, arg1); } while (0);
    ret = 1;
  }
  return ret;
}
