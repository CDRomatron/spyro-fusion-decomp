extern s32 sub_08014854(void);
extern void sub_08001F64(void *a, s32 b);
extern void sub_0800742C(s32);
extern void sub_08001F94(void *a, s32 b);

void sub_08014860(u8 *arg0, s32 arg1) {
    u8 *r4;
    u32 r;
    s32 v;
    r4 = arg0;
    r = sub_08014854();
    v = r << 4;
    r4 += 0xC;
    v += arg1;
    sub_08001F64(r4, v);
}

void sub_080147FC(u8 *arg0) {
    sub_0800742C((s32)(arg0 + 0x19C));
}

void sub_080147CC(void) {
    u8 *r5 = (u8 *)0x02006A00;
    u8 *r4 = r5 + 0x19C;
    sub_08001F94(r5 + 0x1A4, 2);
    sub_08001F94(r4, 2);
    sub_08001F94(r5 + 0xC, 2);
}

s32 sub_08014908(u8 *arg0) {
    s32 r = 0;
    u8 *r3;
    s32 idx;
    s32 off;
    if (*(s32 *)(arg0 + 0x28) == 0) {
        idx = *(s32 *)(arg0 + 0x14);
    } else {
        idx = *(s32 *)(arg0 + 0x1E8);
    }
    r3 = (u8 *)(0x08062884 + (((idx << 1) + idx) << 2));
    idx = *(s32 *)(arg0 + 0x18);
    off = *(s32 *)(r3 + 4) + (((idx << 3) + idx) << 2);
    if (*(s32 *)(off + 8) == 0) r = 1;
    return r;
}
