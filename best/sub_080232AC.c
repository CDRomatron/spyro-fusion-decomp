void sub_08023274(void *p);
void sub_08023334(void *arg0, s32 arg1);
void *sub_08036DAC(s32 n);
void sub_08036DB4(void *p);
void sub_0800027C(void *a, void *b, s32 c);

void sub_08023334(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x08) = 0;
    *(s32 *)((u8 *)arg0 + 0x0C) = -1;
    sub_08023274(arg0);
}

void *sub_08023344(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    *(s32 *)((u8 *)arg0 + 0x00) = 0x02004908;
    *(s32 *)((u8 *)arg0 + 0x1C) = arg2;
    temp_r0 = sub_08036DAC(0x190);
    *(void **)((u8 *)arg0 + 0x18) = temp_r0;
    *(s32 *)((u8 *)temp_r0 + 0x0C) = 0x0805E534;
    *(s32 *)((u8 *)arg0 + 0x0C) = -1;
    if (arg1 != 0) {
        sub_08023334(arg0, arg1);
    }
    *(s32 *)((u8 *)arg0 + 0x20) = 0;
    *(s32 *)((u8 *)arg0 + 0x24) = 0x91;
    return arg0;
}

void sub_08023308(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x00) = 0x02004908;
    sub_08036DB4(*(void **)((u8 *)arg0 + 0x18));
    *(s32 *)((u8 *)arg0 + 0x00) = 0x02000F70;
    if (arg1 & 1) {
        sub_08036DB4(arg0);
    }
}

s32 sub_080232AC(void *arg0, s32 *arg1) {
    if (*arg1 == 5) {
        u8 *q = *(u8 **)arg0;
        sub_0800027C((u8 *)arg0 + *(s16 *)(q + 0x28), arg1, *(s32 *)(q + 0x2C));
    } else {
        u8 *p = *(u8 **)((u8 *)arg0 + 0x1C);
        u8 *q = *(u8 **)p;
        sub_0800027C(p + *(s16 *)(q + 0x28), arg1, *(s32 *)(q + 0x2C));
    }
    return 1;
}
