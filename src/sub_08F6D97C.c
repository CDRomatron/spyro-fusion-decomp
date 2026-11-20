typedef struct 
{
  u8 pad0[0xC];
  s32 f0C;
  s32 f10;
  u8 pad14[0x4C];
  u8 f60;
} A;
typedef struct 
{
  s32 f0;
  s32 f4;
  s32 f8;
  s32 fC;
} B;
inline u8 inline_fn(A *arg0)
{
  return arg0->f60;
}

void sub_08F6D97C(A *a, B *b)
{
  s32 x = b->f0;
  s32 y;
  s32 v;
  if (a->f0C < x)
  {
    v = (inline_fn(a) | 2) & (-0x1D);
    a->f60 = v | 4;
  }
  y = b->f4;
  if (a->f10 < y)
  {
    v = (inline_fn(a) | 2) & (-0x1D);
    a->f60 = v | 8;
  }
  if (a->f0C > (x + b->f8))
  {
    v = (inline_fn(a) | 2) & (-0x1D);
    a->f60 = v | 0xC;
  }
  if (a->f10 > (y + b->fC))
  {
    v = (inline_fn(a) | 2) & (-0x1D);
    a->f60 = v;
  }
}

