typedef struct { s32 x; s32 y; s32 w; s32 h; } Rect;
struct Arr34 { s32 f0; u8 **data; s32 f8; s32 count; };
typedef struct {
    void *vt;
    u8 pad4[0x18];
    Rect r;
    u8 pad2C[8];
    struct Arr34 arr;
    u8 pad44[0x100 - 0x44];
    s32 cx;
    s32 cy;
    s32 f108[4];
} Obj;
typedef struct { u8 pad[0x2C]; s32 idx[4]; } List;
extern List D_03002158;
extern s32 D_0200E8DC[];
void sub_08F94704(void *o, s32 a1, s32 a2, s32 a3);
s32 sub_08F903AC(u8 *p);
s32 sub_08F9755C(s32 *a, u8 *b, s32 c);
void sub_08F95638(List *a, s32 b, s32 c);
s32 sub_08F954E8(List *o, s32 i);
void sub_08F954DC(List *a, s32 i, s32 v);
s32 sub_08F954C8(List *o);

static inline void SetMid(s32 p, s32 s, s32 *d) { *d = p + s / 2; }

Obj *sub_08F92BA4(Obj *o, s32 a1, s32 a2)
{
    s32 i;
    s32 j;
    Rect *r;
    struct Arr34 *arr;
    sub_08F94704(o, a1, a2, 0);
    o->vt = (void *)0x03000A3C;
    r = &o->r;
    SetMid(o->r.x, r->w, &o->cx);
    SetMid(r->y, r->h, &o->cy);
    i = 0;
    arr = &o->arr;
    for (; i < arr->count; i++) {
        u8 *e = arr->data[i];
        s32 v = sub_08F903AC(e);
        sub_08F95638(&D_03002158, v, sub_08F9755C(&o->cx, e + 4, 0x7C00));
    }
    for (j = 0; j < sub_08F954C8(&D_03002158); j++) {
        sub_08F954DC(&D_03002158, j, sub_08F954E8(&D_03002158, j) + D_0200E8DC[D_03002158.idx[j]]);
        o->f108[j] = 0;
    }
    return o;
}
