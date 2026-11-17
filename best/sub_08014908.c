s32 sub_08014854(void);
void sub_08001F64(void *a, s32 b);
void sub_08001F94(void *a, s32 b);

void sub_08014860(u8 *arg0, s32 arg1) {
    u32 r;

    r = sub_08014854();
    sub_08001F64(arg0 + 0xC, (r << 4) + arg1);
}

void sub_080147CC(void) {
    u8 *r5;
    u8 *r4;

    r5 = (u8 *)0x02006A00;
    r4 = r5 + 0x19C;
    sub_08001F94(r5 + 0x1A4, 2);
    sub_08001F94(r4, 2);
    sub_08001F94(r5 + 0xC, 2);
}

s32 sub_08014908(void *arg0) {
    s32 r4;
    u8 *r3;
    s32 *e;

    r4 = 0;
    if (*(s32 *)((u8 *)arg0 + 0x28) == 0) {
        r3 = (u8 *)(u32)((*(s32 *)((u8 *)arg0 + 0x14)) * 0xC + 0x08062884);
    } else {
        r3 = (u8 *)(u32)((*(s32 *)((u8 *)arg0 + 0x1E8)) * 0xC + 0x08062884);
    }
    e = (s32 *)(u32)(*(s32 *)(r3 + 4) + (*(s32 *)((u8 *)arg0 + 0x18)) * 0x24);
    if (e[2] == 0) {
        r4 = 1;
    }
    return r4;
}

u8 sub_08014970(u8 *arg0, s32 arg1) {
    return *(arg0 + 0x1DE + arg1);
}
