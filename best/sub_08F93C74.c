typedef struct { s32 x; s32 y; s32 w; s32 h; } Rect;
typedef struct { u8 pad[4]; u8 *widths; s32 lineH; } Font;
typedef struct { s32 x; s32 y; Rect r; Font *font; Font *f1C; s32 f20; } TextState;
typedef struct { u8 pad[4]; TextState st; } Obj93C;
Font *sub_08F91120(u32 id);
void sub_08F93C50(void *o, s32 f);
inline static s32 LineH(Font *f) { return f->lineH; }
inline static void SetRight(Rect *r, s32 *right) { s32 left = r->x; r->w = (*right) - left; r->x = (*right) - r->w; }

u8 sub_08F93C74(Obj93C *o, u8 **pp, TextState *st)
{
    TextState *new_var;
    u8 ret = 1;
    u8 *p = *pp;
    Font *f;
    Rect *r;
    switch (*p)
    {
    case 1:
        *pp = p + 1;
        f = sub_08F91120(p[1]);
        sub_08F93C50(o, (s32)f);
        break;
    case 2:
        st->font = st->f1C;
        st->f1C = 0;
        break;
    case 3:
        st->f20 = 0;
        break;
    case 4:
        st->f20 = 2;
        break;
    case 5:
        st->f20 = 1;
        break;
    case 6:
        r = &st->r;
        new_var = st;
        r->w = (st->r.x + r->w) - new_var->x;
        st->r.x = st->x;
        break;
    case 7:
        SetRight(&st->r, &st->x);
        break;
    case 11:
        st->y += st->font->lineH / 2;
        break;
    case 10:
        st->y += LineH(st->font);
        st->x = st->r.x;
        break;
    case 12:
        break;
    default:
        ret = 0;
        break;
    }
    return ret;
}
