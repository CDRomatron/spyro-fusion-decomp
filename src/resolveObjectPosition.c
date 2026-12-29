extern void sub_0802FDA0(u8 *, s32, void *);
typedef struct PairCC
{
  s32 a;
  s32 b;
} PairCC;
struct SCC
{
  u8 p[8];
  void *p8;
};
struct BCC
{
  void *p0;
  void *p4;
};
struct XCC
{
  u8 p[4];
  void *p4;
};
struct QCC
{
  u8 p[0x14];
  void *p14;
};
struct RCC
{
  u8 p[2];
  u8 flag2;
};
PairCC *resolveObjectPosition(PairCC *dst, u8 *arg1)
{
  PairCC v[3];
  void *obj = *((void **) (arg1 + 0x1C0));
  struct SCC *a = obj;
  s32 coff = *((s32 *) (((u8 *) obj) + 0xC));
  struct BCC *b = a->p8;
  PairCC new_var;
  struct XCC *x = b->p0;
  s32 idx = (*((u16 *) (((u8 *) b->p4) + (coff * 2)))) * 0x2C;
  struct QCC *q = (struct QCC *) (((u8 *) x->p4) + idx);
  void *p14 = q->p14;
  if (((struct RCC *) p14)->flag2 == 0)
  {
    v[2] = *((PairCC *) (arg1 + 0x178));
  }
  else
  {
    sub_0802FDA0(arg1, *((s32 *) (((u8 *) q) + 0x20)), v);
    v[2].a = v[0].a;
    new_var = v[0];
    v[2].b = new_var.b;
  }
  *dst = v[2];
  return dst;
}

