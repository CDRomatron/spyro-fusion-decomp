s32 sub_08014854(void);
void sub_08001F64(void *a, s32 b);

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
