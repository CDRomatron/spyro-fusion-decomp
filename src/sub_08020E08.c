typedef struct { s32 x; s32 y; s32 w; s32 h; } Rect;
typedef struct { u8 pad[4]; u8 *widths; s32 lineH; } Font;
typedef struct { s32 x; s32 y; Rect r; Font *font; s32 f1C; s32 f20; } TextState;
typedef struct { u8 pad[4]; TextState st; } Obj20E08;
u8 sub_08020D34(Obj20E08 *o, u8 **pp, TextState *st);
extern u8 D_0805E364[];
inline static s32 RectBottom(Rect *r) { return r->y + r->h; }
inline static s32 RectW(Rect *r) { return r->w; }
inline static s32 LineH(Font *f) { return f->lineH; }
inline static void FindLineEnd(Obj20E08 *o, u8 *start, u8 **end, TextState *st)
{
  u8 *p;
  s32 w = 0;
  u8 *space = NULL;
  u32 c;
  p = start;
  for (;;)
  {
    if (*p == 0) break;
    if (*p == ' ') space = p;
    else if ((*p == '\n') || (*p == '\f')) break;
    if (sub_08020D34(o, &p, st) == 0)
    {
      c = *p;
      w += st->font->widths[c];
      if (w >= RectW(&st->r))
      {
        if (space != NULL) p = space;
        break;
      }
    }
    p++;
  }
  *end = p;
}

void *sub_08020E08(Obj20E08 *o, u8 *str)
{
  TextState st = o->st;
  u8 *q;
  u8 *esc;
  u8 *r3;
  r3 = str;
  while (((*r3) != 0) && (st.y + LineH(st.font) < RectBottom(&st.r)))
  {
    FindLineEnd(o, r3, &q, &st);
    esc = D_0805E364;
    switch (*q)
    {
      default: sub_08020D34(o, &esc, &st); r3 = q + 1; break;
      case '\f': st.y = RectBottom(&st.r); r3 = q + 1; break;
      case 0: r3 = q; break;
    }
  }
  return r3;
}
