#define VCALL(o, k, r, d) do { VEnt *e = (VEnt *)(*(u8 **)(o) + (k)); e->fn((o) + e->off, (r), (d)); } while (0)
#define REFRESH() do {     s32 x = *xp; u32 w = b[4] << 8; s32 y; u32 h;     x -= w >> 1; y = *yp; h = b[5] << 8; y -= h >> 1;     { Rect t = { x, y, w, h }; sub_0803BC14(&t, &t, 0x10); r = t; } } while (0)
typedef struct 
{
  s32 x;
  s32 y;
  s32 w;
  s32 h;
} Rect;
typedef struct 
{
  s16 off;
  s16 pad;
  void (*fn)(void *, Rect *, s32);
} VEnt;
void sub_0803BC14(void *, void *, s32);
void sub_0800CADC(u8 *o)
{
  Rect r;
  s32 d;
  s32 *xp;
  u8 *b;
  s32 *yp;
  s32 *area;
  {
    s32 x;
    u32 w;
    s32 y;
    u32 h;
    xp = (s32 *) (o + 0x178);
    x = *xp;
    b = o + 0x170;
    w = b[4] << 8;
    x -= w >> 1;
    yp = (s32 *) (o + 0x17C);
    y = *yp;
    h = b[5] << 8;
    y -= h >> 1;
    r.x = x;
    r.y = y;
    r.w = w;
    r.h = h;
  }
  area = (s32 *) (o + 0x190);
  d = area[1] - r.y;
  if (d > 0)
  {
    VCALL(o, 0x98, &r, d);
    REFRESH();
  }
  d = (r.y + r.h) - (area[1] + area[3]);
  if (d > 0)
  {
    VCALL(o, 0x90, &r, d);
    REFRESH();
  }
  yp = area;
  d = area[0] - r.x;
  if (d > 0)
  {
    VCALL(o, 0xA0, &r, d);
    REFRESH();
  }
  d = (r.x + r.w) - (yp[0] + area[2]);
  if (d > 0)
  {
    VCALL(o, 0xA8, &r, d);
  }
}

