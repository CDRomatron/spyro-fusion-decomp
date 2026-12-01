typedef struct { s32 x, y, w, h; } TRect;
typedef struct { s32 x, y; } Vec2i;
typedef struct { u8 pad[0x10]; s16 adj; u8 pad2[2]; void (*draw)(void *, u8 *, u8 *, void *, s32); } FontVt;
typedef struct { u8 pad[4]; u8 *widths; s32 lineH; u8 pad2[0x20]; FontVt *vt; } Font;
typedef struct { s32 cx, cy; TRect rect; Font *font; s32 unk20; s32 align; } TextState;
typedef struct { s32 unk0; TextState st; } TextObj;

u8 sub_08020D34(TextObj *o, u8 **pp, TextState *st);
Vec2i sub_080037A4(TRect *r);
extern u8 D_0805E364[];

static inline s32 Bottom(TRect *r) { return r->y + r->h; }
static inline s32 Width(TRect *r) { return r->w; }
static inline s32 LineH(Font *f) { return f->lineH; }

static inline void DrawRange(TextObj *o, u8 *p, u8 *end)
{
    while (p != end) {
        u8 *s;
        while (p != end && sub_08020D34(o, &p, &o->st))
            p++;
        s = p;
        while (p != end && !sub_08020D34(o, &p, &o->st))
            p++;
        if (s != p) {
            Font *f = o->st.font;
            f->vt->draw((u8 *)f + f->vt->adj, s, p, &o->st, 0);
        }
    }
}

static inline s32 Measure(TextObj *o, u8 *t, u8 **outEnd, TextState *st)
{
    s32 w = 0;
    u8 *last = 0;
    s32 saved = 0;
    u8 *p;
    for (p = t; *p != 0; p++) {
        if (*p == ' ') {
            last = p;
            saved = w;
        } else if (*p == '\n' || *p == '\f') {
            break;
        }
        if (!sub_08020D34(o, &p, st)) {
            s32 c = *p;
            w += st->font->widths[c];
            if (w >= Width(&st->rect)) {
                if (last != 0) {
                    p = last;
                    w = saved;
                }
                break;
            }
        }
    }
    *outEnd = p;
    return w;
}

u8 *sub_08020F00(TextObj *o, u8 *t)
{
    while (*t != 0 && o->st.cy + LineH(o->st.font) < Bottom(&o->st.rect)) {
        TextState st;
        s32 w;
        u8 *end;
        u8 *nl;

        st = o->st;
        w = Measure(o, t, &end, &st);
        o->st.align = st.align;
        switch (st.align) {
        case 2: {
            Vec2i c = sub_080037A4(&o->st.rect);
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
        nl = D_0805E364;
        switch (*end) {
        default:
            DrawRange(o, t, end);
            sub_08020D34(o, &nl, &o->st);
            t = end + 1;
            break;
        case '\f':
            DrawRange(o, t, end);
            o->st.cy = Bottom(&o->st.rect);
            t = end + 1;
            break;
        case 0:
            DrawRange(o, t, end);
            t = end;
            break;
        }
    }
    return t;
}
