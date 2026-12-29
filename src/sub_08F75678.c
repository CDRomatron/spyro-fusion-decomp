extern u8 gMpBootParams[];
void _call_via_r2_08F6D45C(s32, s32, void *);
void sub_08F75678(void)
{
  u32 *io = (u32 *) 0x06000000;
  u8 *p = gMpBootParams;
  u32 a;
  int new_var;
  u32 b;
  u32 c;
  u32 d;
  u32 e;
  new_var = 11;
  a = p[8];
  b = (p[9] << 8) | a;
  c = (p[10] << 16) | b;
  io[0] = (p[new_var] << 24) | c;
  d = p[12];
  io[1] = (p[13] << 8) | d;
  e = p[14];
  io[2] = (p[15] << 8) | e;
  _call_via_r2_08F6D45C(0, 0xF3, (void *) 0x080000C4);
}

