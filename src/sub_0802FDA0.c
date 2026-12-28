struct A1
{
  s16 a;
  s16 b;
  u8 c;
  u8 d;
};
struct OutFD
{
  s32 f0;
  s32 f1;
  s32 f2;
  s32 f3;
};
struct QFD
{
  u8 pad[0x28];
  u8 flag28;
  u8 flag29;
};
struct SubFD
{
  s16 v0;
  s16 v2;
  u8 v4;
  u8 v5;
};
struct ThisFD
{
  u8 pad[0x170];
  struct SubFD sub;
  s32 y;
  s32 z;
  u8 pad2[0x40];
  struct QFD *q;
};
void sub_0802FDA0(struct ThisFD *this, struct A1 *a, struct OutFD *out)
{
  struct SubFD *s = &this->sub;
  s32 *pz;
  s32 b4;
  s32 h0;
  s32 b5;
  s32 h2;
  s32 v0;
  s32 v1;
  s32 f0;
  s32 f1;
  s32 f2;
  s32 f3;
  s32 y;
  s32 zz;
  b4 = s->v4;
  h0 = s->v0;
  v0 = (h0 << 8) + (b4 << 7);
  b5 = s->v5;
  h2 = s->v2;
  v1 = (h2 << 8) + (b5 << 7);
  y = this->y;
  f0 = ((a->a << 8) + y) - v0;
  pz = &this->z;
  zz = *pz;
  f1 = ((a->b << 8) + zz) - v1;
  f2 = a->c << 8;
  f3 = a->d << 8;
  out->f0 = f0;
  out->f1 = f1;
  out->f2 = f2;
  out->f3 = f3;
  if (this->q->flag28 != 0)
  {
    out->f0 = (y << 1) - (f0 + f2);
  }
  if (this->q->flag29 != 0)
  {
    out->f1 = ((*pz) << 1) - (out->f1 + out->f3);
  }
}

