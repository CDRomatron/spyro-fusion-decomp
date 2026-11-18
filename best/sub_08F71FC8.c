extern u8 D_03000E0C[];
extern u8 D_03000D4C[];
extern u8 D_03000DAC[];
void sub_08F78DB8(void);
void sub_08F78F08(void *);
void sub_08F72170(void *, void *);
void sub_08F71D6C(void *, s32, s32, s32, s32);
u16 sub_08F6C0AC(s32, s32);

typedef struct { s32 x, y, w, h; } Rect;
typedef struct { void *vt; s32 p4, p8, pC, p10, p14, p18, p1C, p20, p24; } View;

View *sub_08F72138(View *v) {
    Rect r;
    sub_08F78DB8();
    v->vt = D_03000E0C;
    sub_08F78F08(&v->p4);
    v->p1C = 0;
    r.x = 0; r.y = 0; r.w = 0xF0; r.h = 0xA0;
    sub_08F72170(v, &r);
    v->p24 = 0;
    return v;
}

void *sub_08F720D0(void *o, s32 a, s32 b, s32 c, s32 d) {
    sub_08F71D6C(o,a,b,c,d);
    *(u32*)o = D_03000D4C;
    *(u32*)((u8*)o+0x14) = sub_08F6C0AC(*(s32*)((u8*)o+0xC), 0x258) + 0x4B0;
    return o;
}

void *sub_08F71FC8(void *o, s32 a, s32 b, s32 c, s32 d) {
    sub_08F71D6C(o,a,b,c,d);
    *(u32*)o = D_03000DAC;
    *(u32*)((u8*)o+0x14) = 0;
    return o;
}

typedef struct { s32 idx, a, b; } Ent;
void sub_08F726F8(Ent **arg0, Ent *src) {
    Ent *base;
    if (src->idx != 0) {
        base = *arg0;
        do {
            base[src->idx].idx = src->idx;
            base[src->idx].a = src->a;
            base[src->idx].b = src->b;
            src++;
        } while (src->idx != 0);
    }
}
