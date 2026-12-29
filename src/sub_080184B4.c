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
void sub_08017ACC(struct Sub14 *, s32);
u16 sub_080314A8(u16, void *, s32);
void sub_080184B4(struct Obj18508 *o) {
    s32 i = o->unk4;
    u16 v = o->buf[i];
    s32 n = o->unk10;
    o->unk4 = (i + 1) & (n - 1);
    o->unkC = o->unkC - 1;
    o->unk28 = v;
    sub_08017ACC(&o->sub, v & 0x3FF);
    o->unk2A = sub_080314A8(o->unk2A, &o->unk28, 2);
    o->unk2C = (o->unk28 & 0x7C00) >> 10;
    o->unk2E = 1;
}

typedef struct { s32 x, y, w, h; } Rect;
typedef struct { s32 x, y; } Pos;
struct Cam { u8 pad[0xAC]; Pos pos; Rect r; };
static inline void SetRect(Rect *d, s32 x, s32 y, s32 w, s32 h) {
    d->x = x;
    d->y = y;
    d->w = w;
    d->h = h;
}
void mpSetSessionView(struct Cam *o, Pos *pos, Rect *r) {
    o->pos.x = pos->x - 0x78;
    o->pos.y = pos->y - 0x50;
    SetRect(&o->r, r->x >> 8, r->y >> 8, r->w >> 8, r->h >> 8);
}
