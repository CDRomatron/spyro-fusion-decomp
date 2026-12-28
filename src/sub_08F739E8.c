typedef struct Rect739 { s32 a, b, c, d; } Rect739;
typedef struct Vec739 { s32 x, y; } Vec739;
typedef struct Obj739 {
  u8 pad0[0x0C];
  s32 x;
  s32 y;
  u8 pad14[0x50];
  Rect739 rect;
  u8 pad74[8];
  s32 vx;
  s32 vy;
} Obj739;
static inline s32 CX(Rect739 *p) { s32 t = p->a; return t + p->c / 2; }
static inline s32 CY(Rect739 *p) { s32 t = p->b; return t + p->d / 2; }
static inline Vec739 Center739(Rect739 *p) { Vec739 c = { CX(p), CY(p) }; return c; }
void sub_08F739E8(Obj739 *o)
{
  Vec739 c;
  s32 dx, dy;
  c = Center739(&o->rect);
  dx = c.x - o->x;
  dy = c.y - o->y;
  o->vx += -o->vx / 32 + dx / 64;
  o->vy += -o->vy / 32 + dy / 64;
  o->x += o->vx;
  o->y += o->vy;
}
