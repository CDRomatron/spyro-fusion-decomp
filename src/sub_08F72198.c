void sub_08F72190(void *arg0, s32 arg1, s32 arg2);

void sub_08F7219C(void *arg0, void *arg1) {
    sub_08F72190(arg0, *(s32*)arg1, *(s32*)((u8*)arg1+4));
}

void sub_08F72198(void *arg0, s32 arg1) {
    *(s32*)((u8*)arg0+0x24) = arg1;
}

void sub_08F72190(void *arg0, s32 arg1, s32 arg2) {
    *(s32*)((u8*)arg0+0x04) = arg1;
    *(s32*)((u8*)arg0+0x08) = arg2;
}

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

void sub_08F72170(View *v, Rect *r)
{
    v->r = *r;
    v->pos.x = v->r.x;
    v->pos.y = v->r.y;
}
