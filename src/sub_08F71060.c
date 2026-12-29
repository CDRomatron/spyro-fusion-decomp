void sub_08F71578(s32);
void sub_08F715E4(void *, s32);
void sub_08F70E14(u8 *o, s32 a) {
    *(s32 *)o = 0x03000BA4;
    sub_08F71578(*(s32 *)(o + 0x20));
    sub_08F715E4(o, a);
}

void sub_08F70F50(void *);
void sub_08F70F90(void *);
s32 sub_08F71070(void *);
void sub_08F7180C(void);
void sub_08F70EF8(u8 *o, u8 *a) {
    if ((a[0] & 2) && sub_08F71070(o)) {
        sub_08F71070(o);
        sub_08F7180C();
        return;
    }
    if ((a[0] & 0x80) && *(s32 *)(*(s32 *)(o + 0x20) + 0xC)) {
        sub_08F70F50(o);
        return;
    }
    if ((a[0] & 0x40) && *(s32 *)(*(s32 *)(o + 0x20) + 0xC)) {
        sub_08F70F90(o);
    }
}

s32 sub_08F6D44A(s32, s32);
void selectMpMenuButton(void *, s32);
s32 sub_08F7105C(void *);
s32 sub_08F711FC(s32);
void sub_08F70F50(void *o) {
    s32 i = sub_08F7105C(o) + 1;
    s32 *p;
    s32 *arr;
    goto test;
loop:
    i = i + 1;
test:
    if (i == sub_08F7105C(o)) return;
    p = *(s32 **)((u8 *)o + 0x20);
    i = sub_08F6D44A(i, p[3]);
    arr = (s32 *)((u8 *)p + 4);
    if ((sub_08F711FC(arr[i]) << 0x18) != 0) {
        selectMpMenuButton(o, i);
        return;
    }
    goto loop;
}

void sub_08F70F90(void *o) {
    s32 i = sub_08F7105C(o) - 1;
    s32 *p;
    s32 *arr;
    goto test;
loop:
    i = i - 1;
test:
    if (i == sub_08F7105C(o)) return;
    if (i < 0) {
        p = *(s32 **)((u8 *)o + 0x20);
        i += p[3];
    }
    p = *(s32 **)((u8 *)o + 0x20);
    arr = (s32 *)((u8 *)p + 4);
    if ((sub_08F711FC(arr[i]) << 0x18) != 0) {
        selectMpMenuButton(o, i);
        return;
    }
    goto loop;
}

s32 sub_08F7105C(void *o) { return *(s32 *)((u8 *)o + 0x2C); }

s32 sub_08F71060(u8 *o) { return *(s32 *)(o + 0x18); }
