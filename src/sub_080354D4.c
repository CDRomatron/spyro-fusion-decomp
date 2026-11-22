typedef struct { s32 f0, f1; } Pair_;

u8 sub_0800DC88(void *, void *);
void sub_08014C70(s32, s32, s32);
void sub_08014DD0(u8 *, s32);
s32 sub_08014E00(void *);
s32 sub_08014E0C(void *);
s32 sub_08014F20(void);
void sub_0801B5F8(s32 *);
void sub_0801FE98(void *, void *);
void sub_08029B0C(void *, void *, s32);
void *sub_08029C8C(void);
void sub_0802B0DC(void *, void *, s32);

u8 sub_080354D4(u8 *arg0, u8 *arg1) {
    u8 var_r7 = 0;
    s32 a[3];

    if (((Pair_ *)(arg0 + 0x1A0))->f1 == 0x13) {
        a[0] = 2;
        a[1] = 2;
        a[2] = (s32)(arg0 + 0x1DC);
        sub_0801B5F8(a);
    }
    if (*(s32 *)(arg1 + 0x168) == 0) {
        if (*(u8 *)(arg0 + 0x1EC) != 0 ||
            *(s32 *)(arg0 + 0x1E4) <= sub_08014E00((void *)sub_08014F20())) {
            *(u8 *)(arg0 + 0x1F0) = 1;
        }
        var_r7 = sub_0800DC88(arg0, arg1);
        if (var_r7 != 0) {
            if (((Pair_ *)(arg0 + 0x1A0))->f1 == 0x13 && *(u8 *)(arg0 + 0x1EC) == 0) {
                if (*(s32 *)(arg0 + 0x1E4) <= sub_08014E00((void *)sub_08014F20())) {
                    sub_0802B0DC(*(void **)(arg0 + 0x1C0), (void *)0x082E672C, 0);
                    sub_0801FE98(arg1, arg0);
                    sub_08014DD0((u8 *)sub_08014F20(), -*(s32 *)(arg0 + 0x1E4));
                    {
                        s32 r = sub_08014F20();
                        sub_08014C70(r, sub_08014E0C((void *)sub_08014F20()), *(s32 *)(arg0 + 0x1E0));
                    }
                    sub_08029B0C((void *)sub_08029C8C(), (void *)0x080E8714, 0x100);
                } else {
                    sub_0801B5F8((s32 *)0x0805DDA4);
                }
            } else {
                sub_0801FE98(arg1, arg0);
            }
        }
    }
    return var_r7;
}
