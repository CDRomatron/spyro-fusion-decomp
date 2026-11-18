void sub_08F9ADFC(void);
void sub_08F9AEC0(void *);
void sub_08F93C38(void *, s32 *);
extern s32 D_03000B84;
void *sub_08F93C00(void *arg0) {
    s32 sp[4];
    s32 x, y;
    sub_08F9ADFC();
    *(void **)arg0 = &D_03000B84;
    sub_08F9AEC0((u8 *)arg0 + 4);
    *(s32 *)((u8 *)arg0 + 0x1C) = 0;
    x = 0xF0;
    y = 0xA0;
    sp[0] = 0;
    sp[1] = 0;
    sp[2] = x;
    sp[3] = y;
    sub_08F93C38(arg0, sp);
    *(s32 *)((u8 *)arg0 + 0x24) = 0;
    return arg0;
}
