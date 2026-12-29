extern u8 D_02000DC8[];
extern u8 D_02000DF8[];
s32 func_08000222(void);
s32 func_0800026A(s32, s32);
void func_0802B0DC(s32, s32, s32);
void func_08000278(void *, s32);

void sub_0800BF80(u8 *arg0) {
    u8 *t;
    s32 idx;
    s32 a;
    s32 b;
    idx = func_0800026A(func_08000222(), 6);
    a = *(s32 *)(arg0 + 0x1C0);
    b = ((s32 *)D_02000DC8)[idx];
    func_0802B0DC(a, b, 0);
    t = *(u8 **)arg0 + 0xC8;
    func_08000278(arg0 + *(s16 *)t, *(s32 *)(t + 4));
}

void sub_0800BFC0(u8 *arg0) {
    u8 *t;
    s32 idx;
    s32 a;
    s32 b;
    idx = func_0800026A(func_08000222(), 6);
    a = *(s32 *)(arg0 + 0x1C0);
    b = ((s32 *)D_02000DF8)[idx];
    func_0802B0DC(a, b, 0);
    t = *(u8 **)arg0 + 0xC8;
    func_08000278(arg0 + *(s16 *)t, *(s32 *)(t + 4));
}

s32 findFreeObjectSlot(s32 *arg0) {
    s32 r4 = -1;
    s32 r2 = 0;
    if (arg0[6] == 0) {
        r4 = 0;
    } else {
        for (;;) {
            r2++;
            if (r2 > 5) {
                break;
            }
            if (arg0[6 + r2] == 0) {
                r4 = r2;
                break;
            }
        }
    }
    return r4;
}

s32 getStringWidth(u8 *arg0, u8 *arg1) {
    s32 sum = 0;
    u8 *base;
    if (*arg1 != 0) {
        base = *(u8 **)(arg0 + 4);
        do {
            sum += base[*arg1];
            arg1++;
        } while (*arg1 != 0);
    }
    return sum;
}
