/* Draft from identical target sub_08F95404, retargeted and judged independently. */
typedef struct {
    u8 pad0[0x0C];
    s32 a[4];
    s32 b[4];
    s32 pad2C[4];
    s32 c[4];
    s32 counter;
} Obj;
typedef struct { u8 pad[0x16]; u8 flags; } G;
extern G gMpBootParams;
s32 sub_08F6BB68(s32);
void sub_08F6BB2C(s32, s32 *);

void sub_08F6EA60(Obj *o)
{
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
  s32 *pb, *pa;
  s32 zero, i;
  s32 v0, v4, v8;

  do {
  do { i = 0;
  pb = o->b;
  pa = o->a; } while (0);
  } while (0);
  for (; i <= 3; i++)
  {
    do { if (sub_08F6BB68(i) == 5)
    {
      s32 off;
      sub_08F6BB2C(i, &v0);
      { s32 f, k; { s32 t; k = (s32)&gMpBootParams; t = v0; f = ((G *)k)->flags; ((G *)k)->flags = t | f; }
      off = i * 4;
      zero = 0;
      sub_08F6BB2C(i, pa);
      sub_08F6BB2C(i, pb);
      { k = 0x1FFF;
      if (o->a[i] == k) o->a[i] = zero;
      if (o->b[i] == k) o->b[i] = -1; }
      sub_08F6BB2C(i, &v4);
      sub_08F6BB2C(i, &v8);
      o->c[i] = ((v4 << 8) & (f = 0xFF00)) | (v8 & 0xFF); }
      o->counter++;
    } else {
        dead_count_0++;
    } } while (0);
    pb++;
    pa++;
      dead_count_1++;
      dead_count_2++;
      dead_count_3++;
      dead_count_4++;
  }
}
