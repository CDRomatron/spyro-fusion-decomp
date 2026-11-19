extern void sub_08F8E2F4(void);
extern u8 D_0300132C;
void sub_08F8EBD0(void) {
    sub_08F8E2F4();
    D_0300132C = 1;
}

extern void sub_0802B0DC(void *, void *, s32);
extern void sub_0801D8F8(void *);
extern u8 D_0828627C[];
void sub_0802BA64(u8 *o) {
    u8 *p = *(u8 **)(o + 0x274);
    if (p != 0)
        sub_0802B0DC(*(void **)(p + 0x1C0), D_0828627C, 0);
    sub_0801D8F8(o);
}

extern void sub_0802CD70(void *, s32);
extern u8 D_08286234[];
void sub_0802BA34(u8 *o, s32 a) {
    u8 *p = *(u8 **)(o + 0x274);
    if (p != 0)
        sub_0802B0DC(*(void **)(p + 0x1C0), D_08286234, 0);
    sub_0802CD70(o, a);
}

extern void sub_0800027C(void *, s32, void *);
void sub_0802B910(u8 *o, s32 flag) {
    s32 i;
    s32 n = *(s32 *)(o + 4);
    u8 **arr = (u8 **)(o + 8);
    u8 *obj;
    u8 *p2;
    if ((u8)flag != 0) {
        i = 0;
        if (n <= 0) goto done;
        do {
            obj = arr[i];
            p2 = *(u8 **)(obj + 0x30);
            sub_0800027C(obj + *(s16 *)(p2 + 0x30), 1, *(void **)(p2 + 0x34));
            i++;
        } while (i < n);
        goto done;
    }
    for (i = 0; i < n; i++) {
        obj = arr[i];
        p2 = *(u8 **)(obj + 0x30);
        sub_0800027C(obj + *(s16 *)(p2 + 0x30), 0, *(void **)(p2 + 0x34));
    }
done:;
}
