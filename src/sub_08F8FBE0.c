/* identical to sub_08F6F0E0 (matched), with its names changed by decompdecomp */
extern u32 D_0200E698[];
extern u8 gMpBootParams[];
typedef struct 
{
  u8 pad[0x3C];
  s32 bits[1];
} S2368;
extern S2368 gMpSession;
s32 sub_08F8FBE0(u32 a, s32 b)
{
  s32 i;
  s32 r;
  s32 new_var = b;
  s32 mode;
  i = 0;
  loop:
  if (a == D_0200E698[i])
  {
    goto found;
  }

  i++;
  if (i <= 15)
  {
    goto loop;
  }
  mode = gMpBootParams[0x16];
  if (mode == 3)
  {
    r = 0;
    if ((a <= 3) || ((a - 12) <= 3))
    {
      r = 1;
    }
    return r;
  }
  if (mode == 1)
  {
    return a <= 3;
  }
  if (mode != 2)
  {
    goto zero;
  }
  r = 0;
  if ((a - 12) <= 3)
  {
    r = 1;
  }
  return r;
  new_var = b;
  found:
  return (gMpSession.bits[new_var] >> i) & 1;

  zero:
  return 0;

}
