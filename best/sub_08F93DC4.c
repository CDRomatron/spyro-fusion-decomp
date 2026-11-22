struct TRect
{
  s32 x;
  s32 y;
  s32 w;
  s32 h;
};
struct TFont
{
  s32 a;
  s32 b;
  s32 height;
};
struct TState
{
  s32 a;
  s32 cur;
  struct TRect r;
  struct TFont *font;
  s32 pad[2];
};
struct TObj
{
  s32 hdr;
  struct TState st;
};
extern u8 D_0200E8F4[];
void sub_08F93D48(struct TObj *o, u8 *s, u8 **end, struct TState *st);
void sub_08F93C74(struct TObj *o, u8 **s, struct TState *st);
inline static s32 Bottom(struct TRect *r)
{
  return r->y + r->h;
}

u8 *sub_08F93DC4(struct TObj *o, u8 *str)
{
  struct TObj *new_var2;
  struct TState st;
  struct TRect *new_var;
  u8 *end;
  u8 *p;
  u8 *s;
  st = o->st;
  s = str;
 do { goto test; loop: sub_08F93D48(o, s, &end, &st); p = D_0200E8F4; switch (*end) { default: new_var2 = o; sub_08F93C74(new_var2, &p, &st); s = end + ((unsigned int) 1); break; case 0xC: new_var = &st.r; st.cur = Bottom(new_var); s = end + 1; break; case 0: s = end; break; } test: if (((*s) != 0) && ((o->st.font->height + o->st.cur) < Bottom(new_var))) { goto loop; } } while (0);
  return s;
}
