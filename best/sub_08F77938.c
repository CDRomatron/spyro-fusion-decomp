/* identical to sub_08038F78 (matched), with its names changed by decompdecomp */
void sub_08F77388(u8 *dest, s32 size);
s32 sub_08F77888(s32 x);
void sub_08000278(s32 *args, s32 extra);

void sub_08F77938(s32 arg0, s32 arg1) {
    s32 sp[4];
    u8 **pp;
    u8 *a;
    s32 n;

    pp = (u8 **)0x0200AEBC;
    a = *(u8 **)(*pp + 0x2C);
    n = *(u16 *)(a + 4) * a[1];
    *(u16 *)(*pp + 0x76) = 0;
    sub_08F77388(*(u8 **)(*pp + 0x38), n * 2);
    if (sub_08F77888(arg0) << 0x18) {
        sp[0] = *(s32 *)(*pp + 0x38);
        sp[1] = arg1;
        sp[2] = n;
        sp[3] = *(u16 *)(*pp + 0x76);
        sub_08000278(sp, *(s32 *)(*pp + 0x68));
    } else {
        sub_08F77388((u8 *)arg1, n);
    }
}
