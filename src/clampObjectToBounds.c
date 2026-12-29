#define VCALL(o, k, r, d) do { VEnt *e = (VEnt *)(*(u8 **)(o) + (k)); e->fn((o) + e->off, (r), (d)); } while (0)
#define REFRESH() { s32 x = *(s32 *)(o + 0x178); u32 w = b[4] << 8; s32 y; u32 h; x -= w >> 1; y = *(s32 *)(o + 0x17C); h = b[5] << 8; y -= h >> 1; { Rect t = { x, y, w, h }; memcpy(&t, &t, 0x10); r = t; } }
typedef struct { s32 x; s32 y; s32 w; s32 h; } Rect;
typedef struct { s16 off; s16 pad; void (*fn)(void *, Rect *, s32); } VEnt;
void memcpy(void *, void *, s32);

/**
 * Clamps an object to its bounds rectangle by calling directional virtual
 * adjustment callbacks when any edge extends outside the allowed area.
 */
void clampObjectToBounds(u8 *o)
{
  Rect r;
  s32 d;
  u8 *b;
  Rect *area;
  {
    s32 x;
    u32 w;
    s32 y;
    u32 h;
    x = *(s32 *)(o + 0x178);
    b = o + 0x170;
    w = b[4] << 8;
    x -= w >> 1;
    y = *(s32 *)(o + 0x17C);
    h = b[5] << 8;
    y -= h >> 1;
    r.x = x;
    r.y = y;
    r.w = w;
    r.h = h;
  }
  area = (Rect *)(o + 0x190);
  d = area->y - r.y;
  if (d > 0) {
    VCALL(o, 0x98, &r, d);
    REFRESH();
  }
  d = (r.y + r.h) - (area->y + area->h);
  if (d > 0) {
    VCALL(o, 0x90, &r, d);
    REFRESH();
  }
  d = area->x - r.x;
  if (d > 0) {
    VCALL(o, 0xA0, &r, d);
    REFRESH();
  }
  d = (r.x + r.w) - (area->x + area->w);
  if (d > 0)
    VCALL(o, 0xA8, &r, d);
}
