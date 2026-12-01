typedef struct { s32 x, y; } Pt;
extern void sub_08F9AC88(Pt *, s32, s32);
extern void sub_08F9AC28(void *, Pt *, s32);
extern void *sub_08F98180(s32);
extern s32 sub_08F8DED8(void *, s32);
extern s32 sub_08F96C98(void *, void *, s32);
extern void sub_08F935E0(void *, s32);

struct B { Pt out[5]; Pt pts[5]; Pt c; };

void sub_08F928B8(u8 *o) {
    struct B b;
    s32 *t;
    s32 qw, qh, res;
    void *p;
    s32 *ctr = (s32 *)(o + 0x100);
    if (--*ctr <= 0) {
        t = (s32 *)(o + 0x1C);
        b.c = (Pt){ t[0] + t[2] / 2, t[1] + t[3] / 2 };
        qw = t[2] / 4;
        qh = t[3] / 4;
        b.pts[0] = b.c;
        {
            Pt *q;
            q = &b.pts[1]; sub_08F9AC88(q, 0, 8); q->x = b.c.x - qw; q->y = b.c.y - qh;
            q = &b.pts[2]; sub_08F9AC88(q, 0, 8); q->x = b.c.x + qw; q->y = b.c.y - qh;
            q = &b.pts[3]; sub_08F9AC88(q, 0, 8); q->x = b.c.x - qw; q->y = b.c.y + qh;
            q = &b.pts[4]; sub_08F9AC88(q, 0, 8); q->x = b.c.x + qw; q->y = b.c.y + qh;
        }
        sub_08F9AC28(b.out, b.pts, 0x28);
        p = sub_08F98180(0x54);
        res = sub_08F96C98(p, &b.out[(u16)sub_08F8DED8(o + 0x18, 5)], 0x02010AB8);
        sub_08F935E0(o + 0x64, res);
        *ctr = 0x258;
    }
}
