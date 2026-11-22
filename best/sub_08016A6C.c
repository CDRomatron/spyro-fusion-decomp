extern u32 *D_02006C00;
u32 sub_08016A6C(s32 n)
{
  s32 idx = n / 32;
  s32 sh = n - (idx * 32);
 do { return (D_02006C00[idx] >> sh) & 1; } while (0);
}
