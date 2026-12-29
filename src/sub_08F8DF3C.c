void sub_08F8DF1C(void *, s32);

void *mpInitRandom(void *o) {
    sub_08F8DF1C(o, 0);
    return o;
}

void *sub_08F8DF2C(void *o) {
    sub_08F8DF1C(o, 1);
    return o;
}

extern s32 gMpSpriteScaleOne[2];
void sub_08F8DF3C(void) { gMpSpriteScaleOne[0] = 0x100; gMpSpriteScaleOne[1] = 0x100; }

typedef struct { s32 a; s32 b; s32 c; } S1;
typedef struct { s32 x; s32 y; } S2;
extern s64 sub_08F8F258(s32, s32);
extern void sub_08F96E70(s32, s32);
extern void sub_08F96E80(s32, s32);
void sub_08F8DF4C(S1 *o, S2 *p)
{
  s32 x = p->x - 0x7800;
  s32 y = p->y - 0x5000;
  s64 r1 = sub_08F8F258(x, o->b);
  s32 t1 = (s32) (r1 >> 8);
  s64 r2 = sub_08F8F258(y, o->c);
  s32 t2 = (s32) (r2 >> 8);
  sub_08F96E70(o->a, t1 >> 8);
  if (1)
  {
    sub_08F96E80(o->a, t2 >> 8);
  }
}
