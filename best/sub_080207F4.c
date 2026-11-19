void sub_0803B3A4(void);
void sub_0803B3F0(void) {
    if (*(s32 *)0x0200AEB8 == 0) {
        *(s32 *)0x0200AEB8 = 1;
        sub_0803B3A4();
    }
}

void sub_0801D438(void *, s32);
void sub_0801D400(void *, s32, s32);
void sub_0801D3C8(void *, s32, s32);
void sub_0802B0DC(s32, s32, s32);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, void *, s32);
void sub_08020824(void *arg0) {
    u8 **new_var;
    u8 new_var2;
    sub_0801D438(arg0, 0xC);
    new_var = (u8 **) ((u8 *) arg0 + 0x258);
    sub_0802B0DC(*((s32 *) ((*new_var) + 0x1C0)), 0x082EFF60, 0);
    sub_0801D400(arg0, 0xC, 0);
    new_var2 = *((u8 *) ((u8 *) arg0 + 0x290));
    sub_0801D3C8(arg0, 0xC, new_var2 ^ 1);
    *((s32 *) ((u8 *) arg0 + 0x1E4)) = 0xA;
    sub_08029B0C(sub_08029C8C(), (void *)0x080E8AC8, 0x100);
}

void sub_08020734(void *);
void sub_080207F4(void *arg0) {
    if (*(u8 *)((u8 *)arg0 + 0x291) != 0) {
        sub_08020734(arg0);
        *(u8 *)((u8 *)arg0 + 0x291) = 0;
        sub_08029B0C(sub_08029C8C(), (void *)0x080E8AE0, 0x100);
    }
}

s32 sub_080207D8(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x288) <= 0x13)
        r = 1;
    return r;
}
