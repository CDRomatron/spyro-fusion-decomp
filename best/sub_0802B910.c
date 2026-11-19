extern void sub_0800027C(void *, s32, void *);
void sub_0802B910(u8 *o, s32 flag) {
    if ((u8)flag != 0) {
        s32 i = 0;
        u8 **arr;
        u8 *obj, *p2;
        if (i >= *(s32 *)(o + 4)) goto done;
    loop1:
        arr = *(u8 **)(o + 8);
        obj = arr[i];
        p2 = *(u8 **)(obj + 0x30);
        sub_0800027C(obj + *(s16 *)(p2 + 0x30), 1, *(void **)(p2 + 0x34));
        i++;
        if (i < *(s32 *)(o + 4)) goto loop1;
        goto done;
    } else {
        s32 i = 0;
        u8 **arr;
        u8 *obj, *p2;
        goto test2;
    loop2:
        arr = *(u8 **)(o + 8);
        obj = arr[i];
        p2 = *(u8 **)(obj + 0x30);
        sub_0800027C(obj + *(s16 *)(p2 + 0x30), 0, *(void **)(p2 + 0x34));
        i++;
    test2:
        if (i < *(s32 *)(o + 4)) goto loop2;
    }
done:;
}
