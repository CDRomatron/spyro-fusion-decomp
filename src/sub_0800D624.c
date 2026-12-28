typedef struct { s32 a; s32 b; } Res;
typedef struct { s32 w[4]; } Vec4;
typedef struct { s32 x; s32 y; s32 w; s32 h; } Rect;
extern s32 sub_0802EF90(Vec4 *, void *);
extern s32 sub_0802F31C(s32, Vec4 *, Res *, s32);
extern s32 memcpy(void *, void *, s32);
extern s32 memset(void *, s32, s32);
static inline void ToPixels(Vec4 *b, s32 *max, Rect *r)
{
  Vec4 c;
  memset(&c, 0, 0x10);
  b[1].w[0] = r->x >> 8;
  b[1].w[1] = r->y >> 8;
  max[0] = (r->x + r->w) >> 8;
  max[1] = (r->y + r->h) >> 8;
  memcpy(b, &c, 0x10);
}
s32 sub_0800D624(u8 *o, Rect r, s32 a5)
{
  Res out[18];
  s32 v[5];
  Vec4 A;
  Vec4 B;
  s32 found;
  s32 *p0;
  s32 *p1;
  s32 *p4;
  s32 *p2;
  s32 *p3;
  Vec4 *pA;
  Vec4 *pB;
  s32 *pW2;
  s32 i;
  s32 n;
  found = 0;
  p0 = &v[0];
  p1 = &v[1]; p4 = &v[4]; p2 = &v[2]; p3 = &v[3];
  pA = &A; pB = &B; pW2 = (s32 *)&B + 6;
  out[0].a = found; out[1].a = found; out[2].a = found; out[3].a = found;
  out[4].a = found; out[5].a = found; out[6].a = found; out[7].a = found;
  out[8].a = found; out[9].a = found; out[10].a = found; out[11].a = found;
  out[12].a = found; out[13].a = found; out[14].a = found; out[15].a = found;
  *p0 = found;
  *p1 = found;
  *p4 = found;
  *p2 = found;
  *p3 = found;
  ToPixels(pB, pW2, &r);
  *pA = *pB;
  n = sub_0802F31C(a5, pA, out, 0);
  *p0 = n;
  found = (u32)(-n | n) >> 31;
  for (i = 0; i < *(s32 *)(o + 0x148) && found == 0; i++) {
    void *p = *(void **)((o + 0xB8) + i * 8);
    if (*(s32 *)((u8 *)p + 0x10) == a5) {
      if ((sub_0802EF90(pA, p) << 24) != 0) found = 1;
    }
  }
  return found;
}
