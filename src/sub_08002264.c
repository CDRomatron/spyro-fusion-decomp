void sub_08000278(void *arg0, s32 arg1);
void updateLevelObject(void *arg0);
struct Flags15C { u8 b0:4; u8 b4:1; u8 b5:3; };

void sub_08002264(u8 *arg0)
{
  u8 *temp_r2;
  u8 *temp_r1;
  arg0[0x1F0] = 0;
  temp_r2 = *((u8 **) (arg0 + 0x1F8));
  if (temp_r2 != NULL)
  {
    temp_r1 = *((u8 **) temp_r2);
    sub_08000278(temp_r2 + *((s16 *) (temp_r1 + 0x10)), *((s32 *) (temp_r1 + 0x14)));
  }
  updateLevelObject(arg0);
  ((struct Flags15C *)(arg0 + 0x15C))->b4 = 0;
}
