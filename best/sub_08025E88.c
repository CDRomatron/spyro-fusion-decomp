extern u8 D_02004B88[];
void sub_08019894(void *, s32);
void sub_08025E88(u8 *a, s32 b) {
    *(u32 *)a = (u32)D_02004B88;
    if (a[0x44] == 0) {
        *(vu16 *)0x04000134 = 0x8000;
        *(vu16 *)0x04000128 = 0;
    }
    sub_08019894(a, b);
}

void sub_0802E5E0(void);
void sub_0801B5F8(s32 *);
void sub_08025EBC(void) {
    s32 arr[3];
    s32 c;
    sub_0802E5E0();
    c = 0x28;
    arr[0] = 2;
    arr[1] = 8;
    arr[2] = c;
    sub_0801B5F8(arr);
}

extern u8 D_0805E5B8[];
extern u8 D_0805E5C0[];
extern u32 D_0200716C;
void sub_08014F20(void);
s32 sub_080147FC(void);
void sub_0800C010(u32, s32, void *);
void sub_0801B470(void *);
void sub_08025DC0(u8 *a) {
    s32 sp[4];
    s32 r;
    if (*(s32 *)(a + 0x40) > 1) {
        sub_08014F20();
        r = sub_080147FC() << 24;
        if (r != 0) goto dispatch;
        goto after;
    }
dispatch:
    *(u32 *)&sp[0] = *(u32 *)D_0805E5B8;
    *(u32 *)&sp[1] = *(u32 *)(D_0805E5B8 + 4);
    *(u32 *)&sp[2] = *(u32 *)D_0805E5C0;
    *(u32 *)&sp[3] = *(u32 *)(D_0805E5C0 + 4);
    sub_0800C010(D_0200716C, 0x86, sp);
    sub_0800C010(D_0200716C, 0x87, sp + 2);
after:
    sub_0801B470(a);
}
