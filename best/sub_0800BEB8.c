void func_080304D0(void);
s32 func_08000222(void);
s32 func_0800026A(s32, s32);
void func_0802B0DC(s32, s32, s32);
void func_08000278(void *, s32);
s32 func_0800032C(s32, s32);
extern u8 D_020028D8[];

void sub_0800C000(s32 *arg0) {
    *arg0 = (s32)D_020028D8;
    func_080304D0();
}

void sub_0800BF40(u8 *arg0) {
    u8 *t;
    s32 idx;
    s32 a;
    s32 b;
    idx = func_0800026A(func_08000222(), 6);
    a = *(s32 *)(arg0 + 0x1C0);
    b = *(s32 *)(0x02000DE0 + idx * 4);
    func_0802B0DC(a, b, 0);
    t = *(u8 **)arg0 + 0xC8;
    arg0 += *(s16 *)t;
    func_08000278(arg0, *(s32 *)(t + 4));
}

void sub_0800BEE0(u8 *arg0) {
    s32 *p;
    s32 three = 3;
    if (arg0[0x1E5] != 0) {
        func_0802B0DC(*(s32 *)(arg0 + 0x1C0), 0x082DC694, 0);
    }
    arg0[0x15C] &= -three;
    p = (s32 *)(arg0 + 0x1BC);
    func_0800032C(*p, 0x0805DA94);
    func_0800032C(*p + 0x18, 0x0805DA94);
    arg0[0x1E4] = 1;
}

s32 sub_0800BEB8(void) {
    s32 r;
    if (func_08000222() & 1) {
        r = func_0800026A(func_08000222(), 0x33);
    } else {
        r = func_0800026A(func_08000222(), 0x33);
        r = -r;
    }
    return r;
}
