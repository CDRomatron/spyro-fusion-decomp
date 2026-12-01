struct TRect { s32 x, y, w, h; };
struct TFont { s32 a, b, height; };
struct TState { s32 a, cur; struct TRect r; struct TFont *font; s32 pad[2]; };
struct TObj { s32 hdr; struct TState st; };
extern u8 D_0200E8F4[];
void sub_08F93D48(struct TObj *o, u8 *s, u8 **end, struct TState *st);
void sub_08F93C74(struct TObj *o, u8 **s, struct TState *st);
static inline s32 Bottom(struct TRect *r) { return r->y + r->h; }
u8 *sub_08F93DC4(struct TObj *o, u8 *str)
{
  struct TState st;
  u8 *end, *p, *s;
  st = o->st;
  s = str;
  do {
    goto test;
  loop:
    sub_08F93D48(o, s, &end, &st);
    p = D_0200E8F4;
    switch (*end) {
    default:
      sub_08F93C74(o, &p, &st);
      s = end + 1;
      break;
    case 0xC:
      st.cur = Bottom(&st.r);
      s = end + 1;
      break;
    case 0:
      s = end;
      break;
    }
  test:
    if ((*s != 0) && (st.font->height + st.cur < st.r.y + st.r.h)) goto loop;
  } while (0);
  return s;
}
