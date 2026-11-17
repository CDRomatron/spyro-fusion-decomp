void *sub_08005900(void *);
void sub_0802B1B0(void *, s32);
void sub_0802B00C(void *, s32);
void sub_0802B0DC(s32, s32, s32);

void sub_08005588(u8 *arg0) {
    volatile s32 sp0;
    volatile s32 sp4;
    s32 t1;
    s32 t0;
    s32 a;
    s32 bb;
    s32 *p;
    s32 zero;
    void *t;
    u8 *b = arg0 + 0x178;
    t1 = ((s32 *)b)[1];
    t0 = ((s32 *)b)[0];
    sp0 = t0;
    sp4 = t1;
    a = sp0 >> 8;
    bb = sp4 >> 8;
    sp4 = bb;
    sp0 = a - 0x2D;
    if (arg0[0x258] != 0) {
        sp4 = bb + 0xF;
    } else {
        sp4 = bb - 0xF;
    }
    p = *(s32 **)(arg0 + 0x260);
    p[1] = sp0;
    p[2] = sp4;
    sub_0802B1B0(*(void **)((u8 *)*(void **)(arg0 + 0x260) + 0x20), 0);
    sub_0802B00C(*(void **)((u8 *)*(void **)(arg0 + 0x260) + 0x20), 2);
    zero = 0;
    arg0[0x268] = 1;
    *(u8 *)(arg0 + 0x269) = zero;
    t = sub_08005900(arg0);
    *(void **)(arg0 + 0x278) = t;
    sub_0802B0DC(*(s32 *)((u8 *)t + 0x1C0), 0x082BFA38, 2);
    t = *(void **)(*(u8 **)(arg0 + 0x278) + 0x1C0);
    sub_0802B1B0(t, ((u8 *)*(void **)((u8 *)t + 8))[0x15] - 1);
}
