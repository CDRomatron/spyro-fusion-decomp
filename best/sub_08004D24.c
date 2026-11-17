extern u8 D_02001760[];
extern u8 D_02007200[];
extern s32 D_080D94A0;
u8 sub_0800DC50(void);
void sub_08028E1C(void);
s32 sub_08029C8C(void);
s32 sub_08036540(void);
void func_08029904(s32, s32);
void sub_0800021C(s32);
void sub_0801B668(void *);

u8 sub_08004D24(void *arg1) {
    s32 v = ((s32 *)arg1)[1];
    if (v > 0x29) {
        return sub_0800DC50();
    }
    if (v < 0x28) {
        return sub_0800DC50();
    }
    return 1;
}

void *sub_0800477C(void *arg0) {
    sub_08028E1C();
    *(u8 **)arg0 = D_02001760;
    *(s32 *)((u8 *)arg0 + 0x40) = -1;
    if ((sub_08036540() << 24) != 0) {
        func_08029904(sub_08029C8C(), D_080D94A0);
        sub_0800021C(0);
    } else {
        sub_0800021C(*(s32 *)D_02007200);
    }
    sub_0801B668(arg0);
    return arg0;
}
