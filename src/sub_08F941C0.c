/* identical to sub_08F726F8 (matched), with its names changed by decompdecomp */
extern u8 D_03000E0C[];
extern u8 D_03000D4C[];
extern u8 D_03000DAC[];
void sub_08F78DB8(void);
void sub_08F78F08(void *);
void sub_08F72170(void *, void *);
void sub_08F71D6C(void *, s32, s32, s32, s32);
u16 sub_08F6C0AC(s32, s32);
typedef struct 
{
  s32 x;
  s32 y;
  s32 w;
  s32 h;
} Rect;
typedef struct 
{
  void *vt;
  s32 p4;
  s32 p8;
  s32 pC;
  s32 p10;
  s32 p14;
  s32 p18;
  s32 p1C;
  s32 p20;
  s32 p24;
} View;
View *sub_08F72138(View *v);
void *sub_08F720D0(void *o, s32 a, s32 b, s32 c, s32 d);
void *sub_08F71FC8(void *o, s32 a, s32 b, s32 c, s32 d);
typedef struct 
{
  s32 idx;
  s32 a;
  s32 b;
} Ent;
inline s32 inline_fn(Ent *arg0)
{
  return arg0->idx;
}

void sub_08F941C0(Ent **arg0, Ent *src)
{
  Ent *base;
  if (src->idx != 0)
  {
    base = *arg0;
    do
    {
      base[src->idx].idx = src->idx;
      base[inline_fn(src)].a = src->a;
      base[src->idx].b = src->b;
      src++;
    }
    while (src->idx != 0);
  }
}

