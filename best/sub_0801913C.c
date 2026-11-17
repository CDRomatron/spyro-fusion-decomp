s32 sub_08018F74(void *arg0, s32 arg1, s32 arg2) {
    s32 a;
    s32 b;
    s32 c;

    a = (*(s32 *)((u8 *)arg0 + 0x3C) - 1) & arg2;
    b = *(s32 *)((u8 *)arg0 + 0x38);
    c = (b - 1) & arg1;
    return (b * a) + c;
}

void sub_08031650(s32);
void sub_08036DA4(void);
void sub_08036DB4(void *);
void sub_0800027C(void *, s32, s32);

void sub_08018E14(void *arg0, s32 arg1) {
    u8 *inner;
    u8 *p;

    *(s32 *)((u8 *)arg0 + 0x68) = 0x02003550;
    sub_08031650(*(s32 *)((u8 *)arg0 + 0x64));
    p = *(u8 **)((u8 *)arg0 + 0x30);
    if (p != NULL) {
        inner = *(u8 **)(p + 0xC);
        sub_0800027C(p + *(s16 *)(inner + 8), 3, *(s32 *)(inner + 0xC));
    }
    p = *(u8 **)((u8 *)arg0 + 0x40);
    if (p != NULL) {
        inner = *(u8 **)(p + 0xC);
        sub_0800027C(p + *(s16 *)(inner + 8), 3, *(s32 *)(inner + 0xC));
    }
    if (*(s32 *)((u8 *)arg0 + 0x2C) != 0) {
        sub_08036DA4();
    }
    if (arg1 & 1) {
        sub_08036DB4(arg0);
    }
}

void sub_08019198(void *, s32);
void sub_08022BB0(s32);

void sub_0801913C(void) {
    s32 i = 0;
    s32 *flag = (s32 *)0x02006F24;
    s32 one = 1;
    s32 off = 0;
    s32 *p;
    goto cond;
body:
    if (*flag == 0) {
        sub_08019198(p, 3);
        *flag = one;
    }
    sub_08022BB0(p[2] + off);
    off += 0x90;
    i++;
cond:
    if (*flag == 0) {
        sub_08019198((void *)0x02006D18, 3);
        *flag = one;
    }
    p = (s32 *)0x02006D18;
    if (i < p[0]) goto body;
}

void sub_08018C14(s32 *);

void sub_08018D7C(s32 *arg0, s32 arg1, s32 arg2) {
    s32 v;

    v = arg0[0];
    if (v < arg1) {
        do {
            sub_08018C14(arg0);
            v = arg0[0] = arg0[0] + 1;
        } while (v < arg1);
    }
    v = arg0[1];
    if (v > arg2) {
        do {
            sub_08018C14(arg0);
            v = arg0[1] = arg0[1] - 1;
        } while (v > arg2);
    }
}
