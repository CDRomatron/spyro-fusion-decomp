extern u8 sub_0800DC50(void *);

u8 sub_080099C0(void *arg0, s32 *arg1) {
    u8 r;
    if (arg1[1] == 0x27) r = 1;
    else r = sub_0800DC50(arg0);
    return r;
}
