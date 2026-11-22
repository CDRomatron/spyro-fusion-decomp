#define DETECTNULL_3BE84(X) (((X) - 0x01010101) & ~(X) & 0x80808080)
char *sub_0803BE84(char *dst0, const char *src0, u32 count)
{
  char *dst = dst0;
  const char *src = src0;
  u32 *aligned_dst;
  const u32 *aligned_src;
  if (!(((u32)src | (u32)dst) & 3) && !(count < 4))
  {
    aligned_dst = (u32 *)dst;
    aligned_src = (const u32 *)src;
    while (count >= 4 && !DETECTNULL_3BE84(*aligned_src))
    {
      count -= 4;
      *aligned_dst++ = *aligned_src++;
    }
    dst = (char *)aligned_dst;
    src = (const char *)aligned_src;
  }
  while (count > 0)
  {
    --count;
    if ((*dst++ = *src++) == '\0')
      break;
  }
  while (count-- > 0)
    *dst++ = '\0';
  return dst0;
}
