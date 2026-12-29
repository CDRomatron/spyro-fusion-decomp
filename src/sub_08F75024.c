void multibootSetInterruptHandler(s32, void *);
extern u8 D_0200A255[];
extern u8 D_0200A2E9[];
void sub_08F75024(void)
{
  short new_var;
  multibootSetInterruptHandler(6, D_0200A255);
  {
    u16 v = *(vu16 *)0x04000200;
    *(vu16 *)0x04000200 = v | 0x40;
  }
  multibootSetInterruptHandler(7, D_0200A2E9);
  *((vu16 *) 0x04000200) |= (new_var = 0x80);
}
