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
void setTextRect(View *v, Rect *r);

void setTextCursor(View *v, Pos *p)
{
    s32 x = p->x;
    s32 y = p->y;
    v->pos.x = x;
    v->pos.y = y;
}

View *initTextWriter(View *v)
{
    v->vt = D_02004158;
    v->f1C = 0;
    {
        Rect r = { 0, 0, 0xF0, 0xA0 };
        setTextRect(v, &r);
    }
    v->f24 = 0;
    return v;
}

typedef struct { s16 delta; s16 pad; void (*fn)(void *, int); } VEntry;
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
    vt->e.fn((u8 *)b + vt->e.delta, b->flag == 0);
}
