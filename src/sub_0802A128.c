typedef struct {
    u8 pad0[0x178];
    s32 f178;
    s32 f17C;
    u8 pad1[0x1C0 - 0x180];
    u8 *f1C0;
    u8 pad2[0x1E4 - 0x1C4];
    s32 f1E4;
    s32 f1E8;
    s32 pad3;
    s32 f1F0;
    s32 f1F4;
} S;

void sub_0802A128(S *o) {
    s32 v4, v3, d, d2, t, t2, v5, v2, tmp5, a, b;
    v4 = o->f1F0;
    if (o->f1C0[0x28]) {
        v4 += o->f1E8 / 2;
    } else {
        v4 -= o->f1E8 / 2;
    }
    v3 = o->f1F4;
    if (o->f1C0[0x29]) {
        v3 += o->f1E4 / 2;
    } else {
        v3 -= o->f1E4 / 2;
    }
    tmp5 = o->f178;
    v5 = tmp5;
    t = v4 - v5;
    if (t < 0) t += 7;
    d = t >> 3;
    v2 = o->f17C;
    t2 = v3 - v2;
    if (t2 < 0) t2 += 7;
    d2 = t2 >> 3;
    a = v5 + d;
    b = v2 + d2;
    o->f178 = a;
    o->f17C = b;
}
