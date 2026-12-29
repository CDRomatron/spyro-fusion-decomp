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
extern u8 isPointWithinRadius(Vec2 *a, Vec2 *b, s32 r);
extern s32 gFrameCounter;
extern u8 D_080E7C58[];

/**
 * Handles a ball colliding with a block by testing circle overlap, applying a hit cooldown, reflecting
 * the ball velocity on the dominant axis when appropriate, and invoking the block's hit callback.
 */
void handleBallBlockCollision(Actor *ball, Actor *block)
{
  Vec2 *ballPos;
  Vec2 *blockPos;
  Vec2 *ballPosRef;
  s32 dx;
  s32 dy;
  s32 frame;
  u8 hitHorizontal;
  VEntry *vtEntry;
  u8 didCollide;
  if (!block->f15C_b0 && !ball->f1DE)
  {
    ballPos = &ball->pos;
    blockPos = &block->pos;
    didCollide = isPointWithinRadius(ballPos, blockPos, (((Shape *)((u8 *)block + 0x170))->radius << 7) + 0x400);
    ballPosRef = ballPos;
    if (didCollide)
    {
      dx = blockPos->x - ballPos->x;
      dy = blockPos->y - ballPosRef->y;
      frame = gFrameCounter;
      do { if (frame - 1 > ball->lastHit)
      {
        ball->lastHit = frame;
        hitHorizontal = ((s32) (((dx) < 0) ? -(dx) : (dx))) > ((s32) (((dy) < 0) ? -(dy) : (dy)));
        if (ball->velY < 0 && (ballPosRef->y >> 8) <= 0x89)
        {
          if (hitHorizontal)
            ball->velX = -ball->velX;
          else
            ball->velY = -ball->velY;
        }
        if (!block->f15D_b0 || hitHorizontal || ball->velY <= 0)
        {
          vtEntry = block->vt;
          vtEntry += 11;
          vtEntry->fn((u8 *)block + vtEntry->delta, D_080E7C58);
          if ((ballPosRef->y >> 8) > 0x8A)
            ball->velY = -ball->velY;
        }
      } } while (0);
    }
  }
}
