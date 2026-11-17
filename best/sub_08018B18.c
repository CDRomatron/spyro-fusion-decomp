void sub_08018B18(void *arg0, s32 *arg1)
{
  s32 a;
  s32 b;
  s32 x5;
  s32 dx;
  s32 x6;
  s32 dy;
 do { a = arg1[0]; x5 = *((s32 *) (((u8 *) arg0) + 0x10)); dx = a - x5; b = arg1[1]; x6 = *((s32 *) (((u8 *) arg0) + 0x14)); dy = b - x6; x5 = x5 + (((*((s32 *) (((u8 *) arg0) + 0x5C))) * dx) >> 8); arg1[0] = x5; } while (0);
  arg1[1] = x6 + (((*((s32 *) (((u8 *) arg0) + 0x60))) * dy) >> 8);
}
