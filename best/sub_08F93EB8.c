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
typedef struct 
{
  s32 a;
  s32 b;
} Res2;
extern u8 D_0200E8F4[];
u32 sub_08F93D48(Obj *, u8 *, u8 **, TextState *);
void sub_08F8F60C(Res2 *, Rect *);
s32 sub_08F93C74(Obj *, u8 **, TextState *);
void sub_08F93E40(Obj *, u8 *);
inline static s32 LineH(Font *f)
{
  return f->lineH;
}

inline static s32 RectBottom(Rect *r)
{
  return r->y + r->h;
}

u8 *sub_08F93EB8(Obj *o, u8 *str)
{
  Res2 res;
  TextState st;
  u8 *p = str;
  u8 *q;
  u8 *esc;
  goto check;
  body:
  {
    TextState *stp = &o->st;
    s32 w;
    st = *stp;
    w = sub_08F93D48(o, p, &q, &st);
    o->st.f20 = st.f20;
    switch (st.f20)
    {
 do { case 2: { Res2 tmp; sub_08F8F60C(&res, &o->st.r); tmp = res; o->st.x = tmp.a - (w / 2); break; } case 0: o->st.x = o->st.r.x; break; case 1: o->st.x = (o->st.r.x + o->st.r.w) - w; break; } while (0);
    }

    esc = D_0200E8F4;
    switch (*q)
    {
      default:
        sub_08F93E40(o, p);
        sub_08F93C74(o, &esc, stp);
        p = q + 1;
        break;

      case 0xC:
        sub_08F93E40(o, p);
        o->st.y = RectBottom(&o->st.r);
        p = q + 1;
        break;

      case 0:
        sub_08F93E40(o, p);
        p = q;
        break;

    }

  }

  check:
  if (((*p) != 0) && ((o->st.y + LineH(o->st.font)) < (o->st.r.y + o->st.r.h)))
  {
    goto body;
  }

  return p;
}
