#define W(e,o) (*(s32 *)((u8 *)(e)+(o)))
#define B(e,o) (*(u8 *)((u8 *)(e)+(o)))
#define P(e,o) (*(u8 **)((u8 *)(e)+(o)))
#define H16(e,o) (*(s16 *)((u8 *)(e)+(o)))

s32 sub_08000260(s32, s32);
void sub_0800027C(u8 *, s32, s32);
void sub_0802AF90(u8 *);
void sub_0802B120(u8 *, s32);
void sub_0802B1B0(u8 *, s32);

void sub_0802B604(u8 *o) {
    u8 *base, *obj, *vt, *root;
    s32 r7, r9, r10, sp0;
    s32 n, i;
    s32 off;
    s32 *pairs;

    if (B(o, 0x29) == 0) return;
    base = P(o, 0x18);
    root = P(base, 0x1C0);
    r7 = W(root, 8);
    r9 = W(root, 0xC);
    r10 = B(root, 0x28);
    sp0 = B(root, 0x29);

    if (sub_08000260(W(o, 0x24), W(o, 0x14)) == 0) {
        n = W(o, 4) - 1;
        for (i = n; i > 0; i--) {
            s32 poff = i * 8;
            s32 pbase = (s32)P(o, 0xC);
            s32 *src;
            off = i * 4;
            pairs = (s32 *)(poff + pbase);
            src = pairs - 2;
            {
                s32 hi = src[1], lo = src[0];
                pairs[0] = lo;
                pairs[1] = hi;
            }
            if (B(o, 0x2A) != 0) {
                obj = *(u8 **)(off + (s32)P(o, 8));
                if (W(obj, 8) != r7) {
                    sub_0802B120(obj, r7);
                    sub_0802B1B0(*(u8 **)(off + (s32)P(o, 8)), r9);
                    obj = *(u8 **)(off + (s32)P(o, 8));
                    vt = P(obj, 0x30);
                    sub_0800027C(obj + H16(vt, 0x18), r10, W(vt, 0x1C));
                    obj = *(u8 **)(off + (s32)P(o, 8));
                    vt = P(obj, 0x30);
                    sub_0800027C(obj + H16(vt, 0x20), *(u8 *)&sp0, W(vt, 0x24));
                } else {
                    obj = *(u8 **)(off + (s32)P(o, 8));
                    sub_0802AF90(obj);
                }
            } else {
                obj = *(u8 **)(off + (s32)P(o, 8));
                sub_0802AF90(obj);
            }
        }
        pairs = (s32 *)P(o, 0xC);
        pairs[0] = W(o, 0x1C);
        pairs[1] = W(o, 0x20);
        base = P(o, 0x18);
        W(o, 0x1C) = W(base, 0x178);
        W(o, 0x20) = W(base, 0x17C);
        if (B(o, 0x2A) != 0) {
            obj = P(o, 8);
            if (W(obj, 8) != r7) {
                sub_0802B120(obj, r7);
                sub_0802B1B0(P(o, 8), r9);
                obj = P(o, 8);
                vt = P(obj, 0x30);
                sub_0800027C(obj + H16(vt, 0x18), r10, W(vt, 0x1C));
                obj = P(o, 8);
                vt = P(obj, 0x30);
                sub_0800027C(obj + H16(vt, 0x20), *(u8 *)&sp0, W(vt, 0x24));
            } else {
                obj = P(o, 8);
                sub_0802AF90(obj);
            }
        } else {
            obj = P(o, 8);
            sub_0802AF90(obj);
        }
    } else {
        n = W(o, 4) - 1;
        for (i = n; i >= 0; i--) {
            u8 *arr3 = P(o, 8);
            off = i * 4;
            if (B(o, 0x2A) != 0) {
                obj = *(u8 **)(off + (s32)arr3);
                if (W(obj, 8) != r7) {
                    sub_0802B120(obj, r7);
                    sub_0802B1B0(*(u8 **)(off + (s32)P(o, 8)), r9);
                    obj = *(u8 **)(off + (s32)P(o, 8));
                    vt = P(obj, 0x30);
                    sub_0800027C(obj + H16(vt, 0x18), r10, W(vt, 0x1C));
                    obj = *(u8 **)(off + (s32)P(o, 8));
                    vt = P(obj, 0x30);
                    sub_0800027C(obj + H16(vt, 0x20), *(u8 *)&sp0, W(vt, 0x24));
                } else {
                    obj = *(u8 **)(off + (s32)P(o, 8));
                    sub_0802AF90(obj);
                }
            } else {
                obj = *(u8 **)(off + (s32)P(o, 8));
                sub_0802AF90(obj);
            }
        }
    }
    W(o, 0x24) = W(o, 0x24) + 1;
}
