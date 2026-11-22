s32 sub_08000260(s32 a, s32 b);
void sub_0802B898(s32 *p);
typedef struct { s32 a, b, c, d; } Quad;
typedef struct { s32 x, y; } Pair;

void sub_0802B7D0(u8 *arg0) {
    Quad q;
    Pair pp;
    s32 i;
    s32 k;
    s32 r7;
    s32 off;
    u8 *obj;
    u8 *t;
    u8 *p;
    u8 *hdr;
    s32 w, h;

    if (arg0[0x29] == 0) return;
    if (arg0[0x2A] != 0) {
        if (*(u8 *)(*(u8 **)(arg0 + 0x18) + 0x10) == 0) return;
    }
    i = 0;
    if (i >= *(s32 *)(arg0 + 4)) return;
    k = 0x100;
loop:
    off = i * 4;
    t = *(u8 **)(arg0 + 0x10) + off;
    r7 = sub_08000260(*(s32 *)(arg0 + 0x24), *(s32 *)t);
    if (r7 == 0) {
        t = *(u8 **)(arg0 + 0xC) + i * 8;
        w = *(s32 *)t;
        h = *(s32 *)(t + 4);
        pp.x = w;
        pp.y = h;
        sub_0802B898(&pp.x);
        obj = *(u8 **)(*(u8 **)(arg0 + 8) + off);
        hdr = *(u8 **)(obj + 8) + 0xC;
        w = *(u8 *)(hdr + 4) >> 1;
        h = *(u8 *)(hdr + 5) >> 1;
        if (pp.x < -w) goto next;
        if (pp.x >= w + 0xF0) goto next;
        if (pp.y < -h) goto next;
        if (pp.y >= h + 0xA0) goto next;
        q.a = k;
        q.b = k;
        q.c = k;
        q.d = k;
        p = *(u8 **)(obj + 0x30);
        (*(void (**)(u8 *, s32 *, s32 *, s32 *, s32))(p + 0x14))(obj + *(s16 *)(p + 0x10), &pp.x, &q.a, &q.c, r7);
next:
    }
    i++;
    if (i < *(s32 *)(arg0 + 4)) goto loop;
}
