typedef struct { s32 x, y; } V2;
struct S14 { s32 f0; s32 f4; s32 f8; s32 fC; };
struct ODED4 { u8 pad[4]; s32 f4; s32 *f8; s32 fC; u8 pad2[0x14-0x10]; struct S14 *f14; };
extern u16 sub_08F6C0AC(s32, s32);
extern s32 sub_08F6D8AC(s32, V2 *, V2 *, s32, s32);
extern void appendToMpObjectList(s32, s32);
extern s32 allocateMpObject(s32);

static inline void SetY(V2 *v, s32 y) { v->y = y; }

s32 sub_08F6DED4(struct ODED4 *o) {
    s64 z = 0;
    V2 pos, dir;
    struct S14 *p;
    s32 v, r, t;
    *(s64 *)&pos = z;
    p = o->f14;
    {
        s32 x0 = p->f0;
        pos.x = x0 + p->f8 / 2;
    }
    {
        s32 y0 = p->f4;
        pos.y = y0 + p->fC / 2;
    }
    *(s64 *)&dir = z;
    dir.x = sub_08F6C0AC(o->fC, 0x100) - 0x80;
    t = sub_08F6C0AC(o->fC, 0x100) - 0x80;
    SetY(&dir, t);
    v = o->f4;
    r = sub_08F6D8AC(allocateMpObject(0x64), &pos, &dir, 0x40, 0x300);
    appendToMpObjectList(v, r);
    ++*o->f8;
    return r;
}
