typedef struct {
    u8 pad0[0x0C];
    s32 a[4];
    s32 b[4];
    s32 pad2C[4];
    s32 c[4];
    s32 counter;
} Obj;
typedef struct { u8 pad[0x16]; u8 flags; } G;
extern G D_020000C8;
s32 sub_08F6BB68(s32);
void sub_08F6BB2C(s32, s32 *);

static inline void OrFlag(s32 v)
{
  D_020000C8.flags |= v;
}

void sub_08F6EA60(Obj *o)
{
  s32 *pb, *pa;
  s32 zero, i;
  s32 v0, v4, v8;

  i = 0;
  pb = o->b;
  pa = o->a;
  for (; i <= 3; i++)
  {
    if (sub_08F6BB68(i) == 5)
    {
      sub_08F6BB2C(i, &v0);
      zero = 0;
      OrFlag(v0);
      sub_08F6BB2C(i, pa);
      sub_08F6BB2C(i, pb);
      if (o->a[i] == 0x1FFF) o->a[i] = zero;
      if (o->b[i] == 0x1FFF) o->b[i] = -1;
      sub_08F6BB2C(i, &v4);
      sub_08F6BB2C(i, &v8);
      o->c[i] = ((v4 << 8) & 0xFF00) | (v8 & 0xFF);
      o->counter++;
    }
    pb++;
    pa++;
  }
}
