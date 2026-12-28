typedef struct VEntry { s16 delta; s16 pad; void (*fn)(); } VEntry;
typedef struct Vec2 { s32 x; s32 y; } Vec2;
typedef struct Shape { s32 a; u8 radius; } Shape;
typedef struct Actor
{
  VEntry *vt;
  u8 pad4[0x15C - 4];
  u32 f15C_b0 : 1;
  u32 f15C_r : 7;
  u32 f15D_b0 : 1;
  u32 f15D_r : 7;
  u8 pad15E[0x178 - 0x15E];
  Vec2 pos;
  u8 pad180[0x1DE - 0x180];
  u8 f1DE;
  u8 pad1DF;
  s32 velX;
  s32 velY;
  s32 lastHit;
} Actor;
extern u8 sub_08031824(Vec2 *a, Vec2 *b, s32 r);
extern s32 D_020071FC;
extern u8 D_080E7C58[];

void sub_08001504(Actor *a, Actor *b)
{
  Vec2 *pa;
  Vec2 *pb;
  Vec2 *p;
  s32 dx;
  s32 dy;
  s32 frame;
  u8 horiz;
  VEntry *e;
  u8 hit;
  if (!b->f15C_b0 && !a->f1DE)
  {
    pa = &a->pos;
    pb = &b->pos;
    hit = sub_08031824(pa, pb, (((Shape *)((u8 *)b + 0x170))->radius << 7) + 0x400);
    p = pa;
    if (hit)
    {
      dx = pb->x - pa->x;
      dy = pb->y - p->y;
      frame = D_020071FC;
      do { if (frame - 1 > a->lastHit)
      {
        a->lastHit = frame;
        horiz = ((s32) (((dx) < 0) ? -(dx) : (dx))) > ((s32) (((dy) < 0) ? -(dy) : (dy)));
        if (a->velY < 0 && (p->y >> 8) <= 0x89)
        {
          if (horiz)
            a->velX = -a->velX;
          else
            a->velY = -a->velY;
        }
        if (!b->f15D_b0 || horiz || a->velY <= 0)
        {
          e = b->vt;
          e += 11;
          e->fn((u8 *)b + e->delta, D_080E7C58);
          if ((p->y >> 8) > 0x8A)
            a->velY = -a->velY;
        }
      } } while (0);
    }
  }
}
