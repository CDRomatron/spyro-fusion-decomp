extern s32 sub_0802EF90(void *, void *);
extern s32 D_020070D8;

#define TRY(p) do { \
    if (*(s32 *)((u8 *)(p) + 0x10) == arg0 && (sub_0802EF90(arg1, (p)) << 24) != 0) { \
        s32 t = *pD; \
        s32 *slot = (s32 *)((t << 3) + (u8 *)arg3); \
        *pD = t + 1; \
        slot[0] = (s32)(p); \
        slot[1] = 0; \
    } \
} while (0)

void sub_0802F128(s32 arg0, s32 *arg1, s32 *arg2, u8 *arg3) {
    s32 *sp0;
    u8 *p;
    s32 n;
    s32 *pD;
    s32 overlap = 0;
    s32 three, two;
    if (arg1[0] <= arg2[2] && arg2[0] <= arg1[2] && arg1[1] <= arg2[3] && arg2[1] <= arg1[3]) {
        overlap = 1;
    }
    if (overlap == 0) return;
    p = (u8 *)arg2[5];
    n = arg2[4];
    pD = &D_020070D8;
    three = 3;
    two = 2;
    sp0 = (s32 *)((u8 *)arg2 + 0x18);
    if (n != 0) {
        s32 rem = (-n) & 3;
        if (rem == 0) goto mainloop;
        if (rem >= three) goto head3;
        if (rem >= two) goto head2;
        TRY(p); p += 0x18; n -= 1;
      head2:
        TRY(p); p += 0x18; n -= 1;
      head3:
        TRY(p); p += 0x18; n -= 1;
        if (n == 0) goto done;
      mainloop:
        do {
            TRY(p);
            TRY(p + 0x18);
            TRY(p + 0x30);
            TRY(p + 0x48);
            p += 0x60;
            n -= 4;
        } while (n != 0);
    }
done:
    if (sp0[0]) sub_0802F128(arg0, arg1, (s32 *)sp0[0], arg3);
    if (sp0[1]) sub_0802F128(arg0, arg1, (s32 *)sp0[1], arg3);
    if (sp0[2]) sub_0802F128(arg0, arg1, (s32 *)sp0[2], arg3);
    if (sp0[3]) sub_0802F128(arg0, arg1, (s32 *)sp0[3], arg3);
}
