/* identical to sub_08F6F998 (matched), with its names changed by decompdecomp */
typedef struct { s32 acc; s32 f4; } St;
typedef struct {
    u8 pad0[4];
    u8 *table;
    s32 f08;
    u8 pad1[0x14];
    s32 f20;
    u8 f24;
    u8 pad2[4];
    u8 f29;
} Obj;
typedef struct { u8 lo:2; u8 pal:2; u8 hi:4; } Pal;
void sub_08F911D0(u8 *);
s32 D_08F911F0(u8 *, u8, s32);

void sub_08F91330(Obj *o, u8 *s, s32 endv, St *st, s32 arg4) {
    u8 *p;
    u8 *p29;
    s32 v = st->f4;
    if (v > 0x9F || v + o->f08 <= 0) return;
    sub_08F911D0((u8 *)o);
    p29 = (u8 *)o + 0x29;
    ((Pal *)p29)->pal = arg4 & 3;
    o->f24 = st->f4 - o->f20;
    p = s;
    if (p == (u8 *)endv) return;
loop:
    {
        u8 c = *p;
        s32 x = st->acc;
        s32 ok = 0;
        if (c != 0x20 && x + o->table[c] > 0 && x <= 0xEF) ok = 1;
        if (ok) D_08F911F0((u8 *)o, c, x);
        st->acc = st->acc + o->table[*p];
    }
    p++;
    if (p != (u8 *)endv) goto loop;
}
