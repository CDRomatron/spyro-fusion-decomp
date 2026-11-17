extern u8 D_020029C8[];
extern s32 D_020069DC;
void sub_0801B590(void *, s32);

void sub_0800C54C(void **p, s32 a) {
    *p = D_020029C8;
    D_020069DC = 0;
    sub_0801B590(p, a);
}

typedef struct { s32 x, y; u32 w, h; } RectU;

void sub_0800CA80(u8 *p) {
    if (*(s32 *)(p + 0x16C) == 3) {
        RectU r;
        s32 x = *(s32 *)(p + 0x178);
        r.w = p[0x174] << 8;
        r.x = x - r.w / 2;
        r.h = p[0x175] << 8;
        r.y = *(s32 *)(p + 0x17C) - r.h / 2;
        if (*(u32 *)(p + 0x19C) != r.h) {
            *(s32 *)(p + 0x178) = x;
            *(s32 *)(p + 0x17C) = *(s32 *)(p + 0x194) + *(s32 *)(p + 0x19C) - r.h / 2;
        }
    }
}

extern s32 D_02000D90;
s32 sub_08000254(s32, s32);

void sub_0800AF00(u8 *p) {
    p[0x2B8] = 0;
    *(s32 *)(p + 0xA0) += sub_08000254((D_02000D90 - *(s32 *)(p + 0xA4)) * 1000, 60);
}

struct VEntry2 { s16 delta; s16 idx; s32 fn; };
struct VObj2 { struct VEntry2 *vt; };
s32 sub_0800027C(void *, s32, s32);
void sub_0800AB68(void *);

void sub_0800AB08(u8 *p) {
    u32 *cnt;
    u32 v;
    u16 lim;
    *(s32 *)(p + 0xA0) += *(s32 *)(p + 0x18);
    cnt = (u32 *)(p + 0x9C);
    lim = *(u16 *)(p + 0xE);
    v = *cnt;
    if (v < lim) {
        *cnt = v + 1;
        sub_0800AB68(p);
    } else if (v == lim) {
        *cnt = v + 1;
        sub_0800AB68(p);
        (*(s32 *)(p + 0x2B4))++;
    } else {
        struct VObj2 *o = *(struct VObj2 **)p;
        struct VEntry2 *vt = o->vt;
        sub_0800027C((u8 *)o + vt[5].delta, *(s32 *)(p + 4), vt[5].fn);
        *cnt = 2;
        sub_0800AB68(p);
    }
}
