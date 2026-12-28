typedef struct { s32 x; s32 y; s32 w; s32 h; } Rect;
typedef struct { u8 pad[4]; u8 *widths; s32 lineH; } Font;
typedef struct { s32 x; s32 y; Rect r; Font *font; Font *f1C; s32 f20; } TextState;
typedef struct { u8 pad[4]; TextState st; } Obj;
typedef struct { s32 a; s32 b; } Res2;
extern u8 D_0200E8F4[];
s32 sub_08F93D48(Obj *, u8 *, u8 **, TextState *);
void sub_08F8F60C(Res2 *, Rect *);
u8 sub_08F93C74(Obj *, u8 **, TextState *);
s32 sub_08F93E40(Obj *, u8 *, u8 *);

inline static s32 LineH(Font *f) { return f->lineH; }
inline static s32 RectBottom(Rect *r) { return r->y + r->h; }

u8 *sub_08F93EB8(Obj *o, u8 *p)
{
    TextState st;
    u8 *q;
    Res2 res;
    u8 *esc;
    s32 w;

    while (*p != 0 && o->st.y + LineH(o->st.font) < RectBottom(&o->st.r)) {
        st = o->st;
        w = sub_08F93D48(o, p, &q, &st);
        o->st.f20 = st.f20;
        switch (st.f20) {
        case 2: {
            Res2 tmp;
            sub_08F8F60C(&res, &o->st.r);
            tmp = res;
            o->st.x = tmp.a - w / 2;
            break;
        }
        case 0:
            o->st.x = o->st.r.x;
            break;
        case 1:
            o->st.x = o->st.r.x + o->st.r.w - w;
            break;
        }
        esc = D_0200E8F4;
        switch (*q) {
        default:
            sub_08F93E40(o, p, q);
            sub_08F93C74(o, &esc, &o->st);
            p = q + 1;
            break;
        case 0xC:
            sub_08F93E40(o, p, q);
            o->st.y = RectBottom(&o->st.r);
            p = q + 1;
            break;
        case 0:
            sub_08F93E40(o, p, q);
            p = q;
            break;
        }
    }
    return p;
}
