s32 sub_08000260(s32, s32);

void sub_08018F54(void *arg0, s32 arg1) {
    sub_08000260(arg1, *(s32 *)((u8 *)arg0 + 0x4C));
}

void sub_08018F64(void *arg0, s32 arg1) {
    sub_08000260(arg1, *(s32 *)((u8 *)(*(void **)((u8 *)arg0 + 0x30)) + 4));
}

s32 sub_08018F74(void *arg0, s32 arg1, s32 arg2) {
    s32 a = (*(s32 *)((u8 *)arg0 + 0x3C) - 1) & arg2;
    s32 b = *(s32 *)((u8 *)arg0 + 0x38);
    s32 c = (b - 1) & arg1;
    return b * a + c;
}

s32 sub_08031650(s32);
s32 sub_08036DA4(void);
s32 sub_08036DB4(void *);
s32 sub_0800027C(void *, s32, s32);

void sub_08018E14(void *arg0, s32 arg1) {
    void *p;
    void *inner;

    *(s32 *)((u8 *)arg0 + 0x68) = 0x02003550;
    sub_08031650(*(s32 *)((u8 *)arg0 + 0x64));
    p = *(void **)((u8 *)arg0 + 0x30);
    if (p != NULL) {
        inner = *(void **)((u8 *)p + 0xC);
        sub_0800027C((u8 *)p + *(s16 *)((u8 *)inner + 8), 3, *(s32 *)((u8 *)inner + 0xC));
    }
    p = *(void **)((u8 *)arg0 + 0x40);
    if (p != NULL) {
        inner = *(void **)((u8 *)p + 0xC);
        sub_0800027C((u8 *)p + *(s16 *)((u8 *)inner + 8), 3, *(s32 *)((u8 *)inner + 0xC));
    }
    if (*(s32 *)((u8 *)arg0 + 0x2C) != 0) {
        sub_08036DA4();
    }
    if (arg1 & 1) {
        sub_08036DB4(arg0);
    }
}
