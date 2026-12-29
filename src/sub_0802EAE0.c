s32 setBit(s32, s32);
s32 addCard(s32, s32);
s32 hasCard(s32);
s32 sub_0802EAE0(void *arg0, s32 arg1)
{
  s32 ret;
  if ((hasCard(*((s32 *) (((char *) arg0) + 0x2C))) << 0x18) != 0)
  {
    ret = 0;
  }
  else
  {
    addCard(*((s32 *) (((char *) arg0) + 0x2C)), arg1);
 do { setBit((int) 0x020070C8, arg1); } while (0);
    ret = 1;
  }
  return ret;
}
