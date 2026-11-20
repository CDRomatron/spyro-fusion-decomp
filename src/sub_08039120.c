#define RND(v) (((((v) + 0x4000) * 2) >> 16) * 2)
#define CV(x) ((s32)((u32)(x) << 26) >> 16)
#define CVC(x, c) ((s32)(((u32)(x) << 26) + (c)) >> 16)
void sub_08039120(u16 *src, u16 *dst)
{
  u16 new_var;
  u32 v, sh;
  new_var = (*src) - 0x20;
  src++;
  *(dst++) = RND(CV(new_var) * 0x3333);
  new_var = (*src) - 0x20;
  src++;
  *(dst++) = RND(CV(new_var) * 0x3333);
  new_var = *src;
  src++;
  *(dst++) = RND(CVC(new_var, 0xB0000000u) * 0x3333);
  new_var = *src;
  src++;
  *(dst++) = RND(CVC(new_var, 0xD4000000u) * 0x3333);
  new_var = *src;
  src++;
  *(dst++) = RND(CVC(new_var, 0xDF440000u) * 0x4B17);
  new_var = *src;
  new_var = new_var;
  src++;
  *(dst++) = RND(CVC(new_var, 0xEE000000u) * 0x4444);
  new_var = (*src) - 4;
  sh = (u32)new_var << 26;
  v = 0x02AA0000u;
  v |= sh;
  *dst = RND(((s32)v >> 16) * 0x7ADE);
  new_var = src[1];
  dst[1] = RND(CVC(new_var, 0xF8F00000u) * 0x740C);
}
