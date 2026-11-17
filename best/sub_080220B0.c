void sub_08004310(void);
void sub_0802B0DC(s32, s32, s32);

void sub_08022100(u8 *arg0) {
    u8 *p = arg0;
    sub_08004310();
    p += 0x1C0;
    sub_0802B0DC(*(s32 *)p, 0x082CE654, 0);
}

void sub_0801926C(void);
s32 sub_08036DAC(s32);

void sub_080220B0(s32 *arg0) {
    s32 *p;
    s32 i;
    sub_0801926C();
    arg0[0] = sub_08036DAC(arg0[1] * 4);
    for (i = 0; i < arg0[1]; i++) {
        p = (s32 *)arg0[0];
        p += i;
        *p = sub_08036DAC(arg0[2] * 2);
    }
}

void sub_08036DA4(s32);

void sub_08022078(s32 *arg0) {
    s32 i;
    if (arg0[0] != 0) {
        for (i = 0; i < arg0[1]; i++) {
            if (((s32 *)arg0[0])[i] != 0) {
                sub_08036DA4(((s32 *)arg0[0])[i]);
            }
        }
        if (arg0[0] != 0) {
            sub_08036DA4(arg0[0]);
        }
        arg0[0] = 0;
    }
}

void sub_080001D4(s32 *, s32);

s32 sub_08022034(s32 *arg0, s32 arg1) {
    s32 r = 1;
    if ((u32)(arg0[3] + arg1) <= (*(u32 *)arg0[1]) >> 8) {
        sub_080001D4(arg0, arg1);
        arg0[3] += arg1;
    } else {
        r = 0;
    }
    return r;
}
