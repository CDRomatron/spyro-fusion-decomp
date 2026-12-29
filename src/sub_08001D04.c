extern void sendLinkCommand(s32 x);
void sub_08001D04(s32 *o)
{
  u8 *d = (u8 *) 0x020000C8;
  s32 x;
  s32 lo;
  s32 lo2;
  s32 z;
  s32 m;
  sendLinkCommand(d[0x16]);
  lo = d[0x10];
  o[1] = x = (s16) ((d[0x11] << 8) | lo);
  lo2 = d[0x12];
  o[2] = (s16) ((d[0x13] << 8) | lo2);
  sendLinkCommand(x & 0x1FFF);
  sendLinkCommand(o[2] & 0x1FFF);
  z = 0;
  m = -1;
  do { o[3] = z; o[7] = m; o[4] = z; o[8] = m; o[5] = z; o[9] = m; o[6] = z; o[10] = m; } while (0);
}
