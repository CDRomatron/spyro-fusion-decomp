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

/** Renders wrapped text lines into the object's text box, handling alignment and control codes. */
u8 *renderTextLines(Obj *textObj, u8 *text)
{
    TextState state;
    u8 *lineEnd;
    Res2 center;
    u8 *esc;
    s32 lineWidth;

    while (*text != 0 && textObj->st.y + LineH(textObj->st.font) < RectBottom(&textObj->st.r)) {
        state = textObj->st;
        lineWidth = sub_08F93D48(textObj, text, &lineEnd, &state);
        textObj->st.f20 = state.f20;
        switch (state.f20) {
        case 2: {
            Res2 tmp;
            sub_08F8F60C(&center, &textObj->st.r);
            tmp = center;
            textObj->st.x = tmp.a - lineWidth / 2;
            break;
        }
        case 0:
            textObj->st.x = textObj->st.r.x;
            break;
        case 1:
            textObj->st.x = textObj->st.r.x + textObj->st.r.w - lineWidth;
            break;
        }
        esc = D_0200E8F4;
        switch (*lineEnd) {
        default:
            sub_08F93E40(textObj, text, lineEnd);
            sub_08F93C74(textObj, &esc, &textObj->st);
            text = lineEnd + 1;
            break;
        case 0xC:
            sub_08F93E40(textObj, text, lineEnd);
            textObj->st.y = RectBottom(&textObj->st.r);
            text = lineEnd + 1;
            break;
        case 0:
            sub_08F93E40(textObj, text, lineEnd);
            text = lineEnd;
            break;
        }
    }
    return text;
}
