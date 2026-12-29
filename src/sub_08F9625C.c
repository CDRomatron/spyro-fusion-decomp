typedef struct { s32 x, y, w, h; } Rect;
typedef struct { s32 x, y; } Pos;
typedef struct View {
    void *vt;
    Pos pos;
    Rect r;
} View;

void sub_08F93C38(View *v, Rect *r)
{
    v->r = *r;
    v->pos.x = v->r.x;
    v->pos.y = v->r.y;
}

struct Sub14 { u8 b[0x14]; };
struct Obj18508 {
    u16 *buf;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    struct Sub14 sub;
    s16 unk28;
    u16 unk2A;
    s16 unk2C;
    u8 unk2E;
};
void sub_08F925CC(struct Sub14 *, s32);
u16 sub_08F8CF00(u16, void *, s32);
void sub_08F9269C(struct Obj18508 *o) {
    s32 i = o->unk4;
    u16 v = o->buf[i];
    s32 n = o->unk10;
    o->unk4 = (i + 1) & (n - 1);
    o->unkC = o->unkC - 1;
    o->unk28 = v;
    sub_08F925CC(&o->sub, v & 0x3FF);
    o->unk2A = sub_08F8CF00(o->unk2A, &o->unk28, 2);
    o->unk2C = (o->unk28 & 0x7C00) >> 10;
    o->unk2E = 1;
}

void mpSetSessionView(u8 *o, s32 *pos, s32 *r) {
    s32 *d = (s32 *)(o + 0xAC);
    s32 a, b, c, e;
    d[0] = pos[0] - 0x78;
    d[1] = pos[1] - 0x50;
    a = r[0] >> 8;
    b = r[1] >> 8;
    c = r[2] >> 8;
    e = r[3] >> 8;
    d = (s32 *)(o + 0xB4);
    d[0] = a;
    d[1] = b;
    d[2] = c;
    d[3] = e;
}

typedef struct {
    u8 done;
    u8 pad1[3];
    s32 mode;
    void *def;
    s32 frame;
    s32 time;
} Anim;
void sub_08F961D8(Anim *a, s32 now);
void sub_08F961FC(Anim *a);
void sub_08F9622C(Anim *a);
extern s32 D_03001300;

void sub_08F9625C(Anim *a) {
    s32 now = D_03001300;
    if (now >= a->time) {
        switch (a->mode) {
        case 0:
            sub_08F961FC(a);
            sub_08F961D8(a, now);
            break;
        case 1:
            sub_08F9622C(a);
            sub_08F961D8(a, now);
            break;
        case 2:
            break;
        }
    }
}
