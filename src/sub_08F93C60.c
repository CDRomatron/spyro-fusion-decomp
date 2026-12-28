typedef struct { s32 x, y, w, h; } Rect;
typedef struct { s32 x, y; } Pos;
typedef struct View {
    void *vt;
    Pos pos;
    Rect r;
    s32 f1C, f20, f24;
} View;

void sub_08F93C38(View *v, Rect *r) {
    v->r = *r;
    v->pos.x = v->r.x;
    v->pos.y = v->r.y;
}

typedef struct { s32 a, b, c; } Three;
void sub_08F93C58(Three *t, s32 a, s32 b) {
    t->b = a;
    t->c = b;
}

typedef struct { u8 pad[0x24]; s32 x; } S;
void sub_08F93C60(S *s, s32 v) {
    s->x = v;
}

extern s32 sub_08F93A28(void *, s32);
struct Tbl { u8 pad[0x100]; s32 x100; u8 pad2[0x50]; s32 a[16]; };
s32 sub_08F93A94(struct Tbl *t, s32 v) {
    s32 i = sub_08F93A28(t, v);
    t->a[i] = v;
    return i;
}
