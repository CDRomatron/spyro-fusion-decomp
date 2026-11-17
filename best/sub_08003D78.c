extern void *sub_0800E40C(s32, s32);
extern s32 sub_08011E44(s32);
extern void sub_0802B1B0(void *, s32);
extern void sub_0802B00C(void *, s32);
extern void sub_0802B0DC(s32, s32, s32);

void sub_08003D78(u8 *o) {
    volatile s32 sp0, sp4;
    s32 k;
    s32 *q;
    u8 **pp;
    void *r2;
    u8 *p;
    s32 t0, t1;

    q = (s32 *)(o + 0x178);
    t1 = q[1];
    t0 = q[0];
    sp0 = t0;
    sp4 = t1;
    sp0 = (sp0 >> 8) - 0x2D;
    sp4 = (sp4 >> 8) + 0xF;
    pp = (u8 **)(o + 0x1EC);
    ((s32 *)*pp)[1] = sp0;
    ((s32 *)*pp)[2] = sp4;
    sub_0802B1B0(*(void **)(*pp + 0x20), 0);
    sub_0802B00C(*(void **)(*pp + 0x20), 2);
    *(u8 *)(o + 0x1F0) = 1;
    r2 = 0;
    for (k = 0; k <= 0xF; k++) {
        r2 = sub_0800E40C(sub_08011E44(5), k);
        if (*(s32 *)((u8 *)r2 + 0x1E0) == *(s32 *)(o + 0x1E0)) {
            break;
        }
        r2 = 0;
    }
    *(void **)(o + 0x1E8) = r2;
    sub_0802B0DC(*(s32 *)((u8 *)r2 + 0x1C0), 0x082BFA38, 2);
    p = *(u8 **)(*(u8 **)(o + 0x1E8) + 0x1C0);
    sub_0802B1B0(p, *(u8 *)(*(u8 **)(p + 8) + 0x15) - 1);
}
