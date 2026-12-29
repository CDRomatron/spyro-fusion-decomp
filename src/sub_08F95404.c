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
s32 sub_08F8D994(s32);
void sub_08F8D958(s32, s32 *);

void sub_08F95404(Obj *o)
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
    do { if (sub_08F8D994(i) == 5)
    {
      s32 off;
      sub_08F8D958(i, &v0);
      { G *g = &gMpBootParams; s32 t = v0; t |= g->flags; zero = 0; do { do { do { do { do { do { g->flags = t; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); g = 0; }
      off = i * 4;
      sub_08F8D958(i, pa);
      sub_08F8D958(i, pb);
      {
      s32 inv = 0x1FFF;
      if (o->a[i] == inv) o->a[i] = zero;
      if (o->b[i] == inv) o->b[i] = -1;
      }
      sub_08F8D958(i, &v4);
      sub_08F8D958(i, &v8);
      o->c[i] = ((v4 << 8) & 0xFF00) | (v8 & 0xFF);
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
