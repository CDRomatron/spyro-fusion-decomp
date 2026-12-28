typedef struct { s32 x, y, w, h; } Rect;
typedef struct { s32 x, y; } Pos;
typedef struct View {
    void *vt;
    Pos pos;
    Rect r;
    s32 f1C;
    s32 f20;
    s32 f24;
} View;

extern u8 D_02004158[];

void sub_080212B8(View *v, Rect *r)
{
    v->r = *r;
    v->pos.x = v->r.x;
    v->pos.y = v->r.y;
}

View *sub_080212D0(View *v)
{
    Rect r;
    s32 w, h;
    v->vt = D_02004158;
    v->f1C = 0;
    w = 0xF0;
    h = 0xA0;
    r.x = 0;
    r.y = 0;
    r.w = w;
    r.h = h;
    sub_080212B8(v, &r);
    v->f24 = 0;
    return v;
}

typedef struct { s16 delta; s16 pad; void (*fn)(void *, u32); } VEntry;
typedef struct { u8 pad[0x18]; VEntry e; } VTable;
typedef struct { u8 pad[0x28]; u8 flag; u8 pad2[7]; VTable *vt; } Obj;

void sub_08000344(void *, s32, s32, s32);

void sub_0802162C(u8 *o)
{
    s32 *a = *(s32 **)(o + 0x1BC);
    Obj *b;
    VTable *vt;
    sub_08000344(a, -a[3], (*(s32 **)(o + 0x1DC))[6], -a[5]);
    b = *(Obj **)(o + 0x1C0);
    vt = b->vt;
    {
        u8 *self = (u8 *)b + vt->e.delta;
        u32 f = b->flag;
        f ^= 1;
        vt->e.fn(self, f);
    }
}
