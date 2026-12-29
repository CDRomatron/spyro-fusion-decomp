typedef struct { s32 x; s32 y; s32 w; s32 h; } RectDD;
typedef struct { s32 x; s32 y; } Vec2;
u16 sub_08F6C0AC(s32, s32);
s32 sub_08F6D8AC(s32, Vec2 *, Vec2 *, s32, s32);
void appendToMpObjectList(s32, s32);
s32 allocateMpObject(s32);

/**
 * Spawns a multiplayer object from one corner of the source rect, gives it a randomized velocity biased toward the rect center, appends it to the object list, and increments the spawned-object counter.
 * The corner is selected by arg1 (mod 4), and the function returns the created object.
 */
s32 spawnMpObjectFromRectCorner(void *o, s32 arg1)
{
  struct { Vec2 pos; Vec2 delta; } s;
  s32 cx;
  s32 cy;
  s32 mode;
  s32 adj = arg1;
  RectDD *rc = *((RectDD **) (((u8 *) o) + 0x14));
  u32 seed = *((u32 *) (((u8 *) o) + 0xC));
  Vec2 *d = &s.delta;
  if (adj < 0)
    adj = adj + 3;
  mode = arg1 - ((adj >> 2) << 2);
  switch (mode)
  {
    case 0:
      s.pos.x = rc->x;
      s.pos.y = rc->y + rc->h;
      break;
    case 1:
      s.pos.x = rc->x;
      s.pos.y = rc->y;
      break;
    case 2:
      s.pos.x = rc->x + rc->w;
      s.pos.y = rc->y;
      break;
    case 3:
      s.pos.x = rc->x + rc->w;
      s.pos.y = rc->y + rc->h;
      break;
  }
  do { {
    RectDD *r2 = *((RectDD **) (((u8 *) o) + 0x14));
    s32 xx = r2->x;
    s32 yy;
    cx = xx + (r2->w / 2);
    yy = r2->y;
    cy = yy + (r2->h / 2);
  } } while (0);
  {
    Vec2 z = {0, 0};
    s.delta = z;
  }
  d = &s.delta;
  arg1 = (((u32) (((u32) sub_08F6C0AC(seed, 0x100)) << 16)) >> 17) + 0x80;
  if ((cx - s.pos.x) < 0)
    arg1 = -arg1;
  d->x = arg1;
  adj = ((u32) (((u32) sub_08F6C0AC(*((u32 *) (((u8 *) o) + 0xC)), 0x100)) << 16)) >> 17;
  arg1 = adj + 0x80;
  if ((cy - s.pos.y) < 0)
    arg1 = -arg1;
  d->y = arg1;
  s.pos.x += s.delta.x;
  s.pos.y += d->y;
  cy = *((s32 *) (((u8 *) o) + 4));
  cx = sub_08F6D8AC(allocateMpObject(0x64), &s.pos, d, 0x40, 0x300);
  appendToMpObjectList(cy, cx);
  *((s32 *) (*((s32 *) (((u8 *) o) + 8)))) = (*((s32 *) (*((s32 *) (((u8 *) o) + 8))))) + 1;
  return cx;
}
