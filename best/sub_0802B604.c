#define W(e,o) (*(s32 *)((u8 *)(e)+(o)))
#define B(e,o) (*(u8 *)((u8 *)(e)+(o)))
#define P(e,o) (*(u8 **)((u8 *)(e)+(o)))

s32 sub_08000260(s32, s32);
void sub_0800027C(u8 *, s32, s32);
void sub_0802AF90(u8 *);
void sub_0802B120(u8 *, s32);
void sub_0802B1B0(u8 *, s32);

static inline void Handle(u8 *o, s32 off, u8 *obj, s32 r7, s32 r9, s32 r10, s32 sp0) {
    if (B(o, 0x2A) != 0 && W(obj, 8) != r7) {
        sub_0802B120(obj, r7);
        sub_0802B1B0(obj, r9);
        {
            u8 *vt = P(obj, 0x30);
            sub_0800027C(obj + *(s16 *)(vt + 0x18), r10, W(vt, 0x1C));
        }
        {
            u8 *vt = P(obj, 0x30);
            sub_0800027C(obj + *(s16 *)(vt + 0x20), sp0, W(vt, 0x24));
        }
    } else {
        sub_0802AF90(obj);
    }
}

void sub_0802B604(u8 *o) {
    u8 *base, *obj;
    s32 r7, r9, r10, sp0;
    s32 n, i, off;
    u8 **arr;
    s32 *pairs;

    if (B(o, 0x29) == 0) return;

    base = P(o, 0x18);
    obj = P(base, 0x1C0);
    r7 = W(obj, 8);
    r9 = W(obj, 0xC);
    r10 = B(obj, 0x28);
    sp0 = B(obj, 0x29);

    if (sub_08000260(W(o, 0x24), W(o, 0x14)) == 0) {
        n = W(o, 4) - 1;
        for (i = n; i > 0; i--) {
            off = i * 4;
            pairs = (s32 *)(P(o, 0xC) + i * 8);
            pairs[0] = pairs[-2];
            pairs[1] = pairs[-1];
            arr = (u8 **)(P(o, 8) + off);
            Handle(o, off, *arr, r7, r9, r10, sp0);
        }
        pairs = (s32 *)P(o, 0xC);
        pairs[0] = W(o, 0x1C);
        pairs[1] = W(o, 0x20);
        base = P(o, 0x18);
        W(o, 0x1C) = W(base, 0x178);
        W(o, 0x20) = W(base, 0x17C);
        Handle(o, 0, *P(o, 8), r7, r9, r10, sp0);
    } else {
        n = W(o, 4) - 1;
        for (i = n; i >= 0; i--) {
            off = i * 4;
            arr = (u8 **)(P(o, 8) + off);
            Handle(o, off, *arr, r7, r9, r10, sp0);
        }
    }
    W(o, 0x24) = W(o, 0x24) + 1;
}
