extern u8 D_02002380[];
extern u8 D_02006C04[];
extern u8 D_020023E8[];
extern void sub_08028E1C(void *);
extern void sub_080289B4(void);
extern void sub_08007130(s32);
extern void sub_080319F0(s32, s32);
extern void sub_0800DD7C(void *, void *, s32);

void **sub_0800A6E0(void **o) {
    sub_08028E1C(o);
    *o = D_02002380;
    return o;
}

void sub_0800A6D0(void) {
    sub_080289B4();
    sub_08007130(7);
}

void sub_0800A6F4(void *arg0) {
    u8 *p = D_02006C04 + 4;
    if ((p[9] & 2) && (p[1] & 1)) {
        ((u8 *)arg0)[4] ^= 1;
    }
    if ((p[9] & 1) && (p[1] & 2)) {
        sub_080319F0(2, 0);
        sub_080319F0(1, 0);
    }
}

void *sub_0800A804(void *arg0, s32 arg1, u8 arg2) {
    sub_0800DD7C(arg0, (void *)0x0805DA34, arg1);
    *(void **)arg0 = D_020023E8;
    *(u8 *)((u8 *)arg0 + 0x1C0) = arg2;
    return arg0;
}
