/* identical to sub_08F722FC (matched), with its names changed by decompdecomp */
typedef struct 
{
  s32 x;
  s32 y;
  s32 w;
  s32 h;
} Rect;
typedef struct 
{
  u8 pad[4];
  u8 *widths;
  s32 lineH;
} Font;
typedef struct 
{
  s32 x;
  s32 y;
  Rect r;
  Font *font;
  Font *f1C;
  s32 f20;
} TextState;
typedef struct 
{
  u8 pad[4];
  TextState st;
} Obj;
extern u8 D_0200E8F4[];
u32 sub_08F93D48(Obj *, u8 *, u8 **, TextState *);
s32 sub_08F93C74(Obj *, u8 **, TextState *);
inline static s32 LineH(Font *f)
{
  return f->lineH;
}

inline static s32 RectBottom(Rect *r)
{
  return r->y + r->h;
}

u8 *sub_08F93DC4(Obj *o, u8 *str)
{
  TextState st;
  u8 *p;
  u8 *q;
  u8 *esc;
  st = o->st;
  p = str;
 do { goto test; do { } while (0); body: sub_08F93D48(o, p, &q, &st); esc = D_0200E8F4; switch (*q) { default: sub_08F93C74(o, &esc, &st); p = q + 1; break; case 0xC: st.y = RectBottom(&st.r); p = q + 1; break; case 0: p = q; break; } test: if (*p != 0) { Rect *r; s32 b = st.y + LineH(st.font); r = &st.r; if (b < r->y + r->h) goto body; r = 0; } return p; } while (0);
}
