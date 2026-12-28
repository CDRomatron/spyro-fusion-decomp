/* identical to sub_0802D054 (matched), with its names changed by decompdecomp */
typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
} S1;
typedef struct 
{
  s32 x;
  s32 y;
} S2;
typedef struct 
{
  s16 delta;
  s16 idx;
  void (*fn)();
} VtEntry;
typedef struct 
{
  s32 lo;
  s32 hi;
} Pair;
extern s64 sub_08F6D42C(s32, s32);
extern void sub_08F74E38(s32, s32);
extern void sub_08F74E48(s32, s32);
extern void *sub_0802C9A4(void);
extern s32 sub_0802CE18(u8 *);
extern s32 sub_0800D92C(u8 *);
extern void sub_080070F0(s32);
extern void sub_0801C77C(u8 *);
void sub_08F6C120(S1 *o, S2 *p, void *arg2)
{
  s32 x = p->x - 0x7800;
  s32 y = p->y - 0x5000;
  s64 r1 = sub_08F6D42C(x, o->b);
  s32 t1 = (s32) (r1 >> 8);
  s64 r2 = sub_08F6D42C(y, o->c);
  s32 t2 = (s32) (r2 >> 8);
  sub_08F74E38(o->a, t1 >> 8);
  if (1)
  {
    sub_08F74E48(o->a, t2 >> 8);
  }
}

void sub_0802CED4(u8 *o);
