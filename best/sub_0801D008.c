typedef struct 
{
  s32 x;
  s32 y;
  s32 w;
  s32 h;
} Rect;
short sub_0800D624(void *, Rect, int);
void sub_0803BC14(void *, const void *, u32);
int sub_0801D008(u8 *o)
{
  Rect r;
  Rect r2;
  int new_var;
  s32 x = *((s32 *) (o + 0x178));
  s32 y;
  u8 *b = o + 0x170;
  u32 h;
  x -= b[4] << 7;
  y = *((s32 *) (o + 0x17C));
  new_var = b[5] << 8;
  h = new_var;
  r.y = y - (h >> 1);
  r.h = h;
  r.x = x - 0x100;
  r.w = 0x100;
  sub_0803BC14(&r2, &r, 0x10);
 do { return sub_0800D624(o, *((Rect *) (((u8 *) (&r)) + 0x10)), 1) ^ 1u; } while (0);
}
