s32 sub_0800DC88(void *);
void removeObject(void *);
s32 sub_080309E4(u8 *arg0, u8 *arg1);
void sub_08030584(u8 *arg0)
{
  int new_var;
  new_var = (*((u8 *) (arg0 + 0x1C8))) ^ 1;
  *((u8 *) (arg0 + 0x1C8)) = new_var;
}

void sub_0800027C(void *, u8, s32);
void sub_08030564(u8 *arg0, s32 arg1);
void sub_08030544(u8 *arg0, s32 arg1);
