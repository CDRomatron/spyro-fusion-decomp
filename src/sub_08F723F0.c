typedef struct { s32 x, y, w, h; } TRect;
typedef struct { s32 x, y; } Vec2i;
typedef struct { u8 pad[4]; u8 *widths; s32 lineH; } Font;
typedef struct { s32 cx, cy; TRect rect; Font *font; s32 unk20; s32 align; } TextState;
typedef struct { s32 unk0; TextState st; } TextObj;

s32 sub_08F72280(TextObj *, u8 *, u8 **, TextState *);
Vec2i sub_08F6EF5C(TRect *r);
u8 sub_08F721AC(TextObj *, u8 **, TextState *);
void sub_08F72378(TextObj *, u8 *, u8 *);
extern u8 D_0200E75C[];

static inline s32 Bottom(TRect *r) { return r->y + r->h; }
static inline s32 Width(TRect *r) { return r->w; }
static inline s32 LineH(Font *f) { return f->lineH; }

u8 *sub_08F723F0(TextObj *o, u8 *t)
{
    while (*t != 0 && o->st.cy + LineH(o->st.font) < Bottom(&o->st.rect)) {
        TextState st;
        s32 w;
        u8 *end;
        u8 *nl;

        st = o->st;
        w = sub_08F72280(o, t, &end, &st);
        o->st.align = st.align;
        switch (st.align) {
        case 2: {
            Vec2i c = sub_08F6EF5C(&o->st.rect);
            o->st.cx = c.x - w / 2;
            break;
        }
        case 0:
            o->st.cx = o->st.rect.x;
            break;
        case 1: {
            s32 x = o->st.rect.x;
            o->st.cx = x + Width(&o->st.rect) - w;
            break;
        }
        }
        nl = D_0200E75C;
        switch (*end) {
        default:
            sub_08F72378(o, t, end);
            sub_08F721AC(o, &nl, &o->st);
            t = end + 1;
            break;
        case '\f':
            sub_08F72378(o, t, end);
            o->st.cy = Bottom(&o->st.rect);
            t = end + 1;
            break;
        case 0:
            sub_08F72378(o, t, end);
            t = end;
            break;
        }
    }
    return t;
}
