extern u32 *D_02006C00;
u32 sub_08016A6C(s32 n)
{
  s32 idx = n / 32;
  s32 sh = n - (idx * 32);
  s32 base = (s32)D_02006C00;
  s32 off = idx * 4;
 do { return (*(u32 *)(base + off) >> sh) & 1; } while (0);
}
