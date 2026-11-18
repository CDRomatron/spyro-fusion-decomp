typedef struct { s32 x, y, w, h; } Rect;
typedef struct { s32 x, y; } Pos;
typedef struct View {
    void *vt;
    Pos pos;
    Rect r;
} View;

void sub_08F72170(View *v, Rect *r)
{
    v->r = *r;
    v->pos.x = v->r.x;
    v->pos.y = v->r.y;
}

s32 sub_08F72D3C(s32 a)
{
    return a / 8;
}

u8 sub_08F741E4(u8 *a)
{
    return (*(u8 **)(a + 8))[0x14];
}

u8 sub_08F741EC(u8 *a)
{
    return a[0x29];
}
