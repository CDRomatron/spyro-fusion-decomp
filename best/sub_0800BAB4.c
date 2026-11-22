typedef struct { u8 b; } __attribute__((packed)) Byte1;

s32 sub_08036DBC(s32);
void *sub_0800BC88(s32, s32, s32, s32, Byte1, Byte1);
s32 sub_0800BC18(u8 *);
void _call_via_r2(u8 *self, s32 a, void *fn);
void sub_08012028(void *, s32);
extern void *D_02006950;

s32 sub_0800BAB4(u8 *o, s32 *p, s32 arg2, u8 arg3) {
    s32 * volatile pp = p;
    s32 ar2 = arg2;
    s32 ret = 0;
    s32 i;
    volatile s32 a, b;
    s32 idx, res, t, v;
    s32 x0, x1;
    s32 *slot;
    u8 *q;
    u8 *w;
    u8 r7 = arg3;

    if (*(s32 *)(o + 0x30) == 0) {
        i = 2;
        do {
            idx = sub_0800BC18(o);
            if (idx != -1) {
                ret = 1;
                x0 = pp[0];
                x1 = pp[1];
                a = x0;
                b = x1;
                if (r7 != 0) {
                    a += -0x1900;
                } else {
                    a += 0x1900;
                }
                slot = (s32 *)(o + 0x18) + idx;
                t = sub_08036DBC(0x1E8);
                v = (u8)((u8 *)D_02006950)[7];
                v = (u32)(0 - v) >> 31;
                res = (s32)sub_0800BC88(t, a, b, ar2, (Byte1){r7}, (Byte1){(u8)v});
                *slot = res;
                if (res != 0) {
                    q = *(u8 **)((u8 *)res + 0x1C0);
                    w = *(u8 **)(q + 0x30);
                    _call_via_r2(q + *(s16 *)(w + 0x18), r7, *(void **)(w + 0x1C));
                    sub_08012028((void *)*slot, 2);
                }
                *(s32 *)(o + 0x30) = 0x1E;
            }
            i--;
        } while (i >= 0);
    }
    return ret;
}
