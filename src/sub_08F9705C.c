/* identical to sub_08F75024 (matched), with its names changed by decompdecomp */
void sub_08F8DC88(s32, void *);
extern u8 D_0200A461[];
extern u8 D_0200A4F5[];
void sub_08F9705C(void)
{
  short new_var;
  sub_08F8DC88(6, D_0200A461);
  {
    u16 v = *(vu16 *)0x04000200;
    *(vu16 *)0x04000200 = v | 0x40;
  }
  sub_08F8DC88(7, D_0200A4F5);
  *((vu16 *) 0x04000200) |= (new_var = 0x80);
}
