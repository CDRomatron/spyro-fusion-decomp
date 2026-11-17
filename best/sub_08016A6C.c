void sub_08005C14(void);
void sub_08005D40(void *);
void sub_08029B0C(s32, void *, s32);
s32 sub_08029C8C(void);

void sub_08016A94(s32 arg0, s32 arg1) {
    s32 idx;
    s32 sh;
    s32 *p;
    if (arg0 > 0) {
        idx = arg0 >> 5;
        sh = arg0 - (idx << 5);
        p = *(s32 **)0x02006C00;
        p += idx;
        *p |= arg1 << sh;
    }
}

void sub_08016B90(u8 *arg0) {
    u8 *f;
    s32 t;
    sub_08005C14();
    t = *(s32 *)(arg0 + 0x68);
    if (t > 4) {
        return;
    }
    if (t < 3) {
        return;
    }
    sub_08005D40(arg0);
    f = (u8 *)0x02006C08;
    if (f[8] & 1) {
        sub_08029B0C(sub_08029C8C(), (void *)0x080E8A14, 0x100);
    }
    if (f[8] & 2) {
        sub_08029B0C(sub_08029C8C(), (void *)0x080E8A2C, 0x100);
    }
}

s32 sub_08016A6C(s32 arg0) {
    s32 idx;
    s32 sh;
    s32 *p;
    idx = arg0;
    if (arg0 < 0) {
        idx += 31;
    }
    idx >>= 5;
    sh = arg0 - (idx << 5);
    p = *(s32 **)0x02006C00 + idx;
    return ((u32)*p >> sh) & 1;
}
