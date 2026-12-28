s32 sub_08014854(void);
void sub_08001F64(void *a, s32 b);

void sub_08014860(u8 *arg0, s32 arg1) {
    u8 *r4;
    u32 r;

    r4 = arg0;
    r = sub_08014854();
    r4 += 0xC;
    sub_08001F64(r4, (r << 4) + arg1);
}

u8 sub_08014970(u8 *arg0, s32 arg1) {
    u8 *p;

    p = arg0 + 0x1DE;
    return *(p + arg1);
}
