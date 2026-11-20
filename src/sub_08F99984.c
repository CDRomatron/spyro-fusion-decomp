void sub_08F993D4(u8 *dest, s32 size);
s32 sub_08F998D4(s32 x);
void _call_via_r1_08F8F284(s32 *args, s32 extra);

void sub_08F99984(s32 arg0, s32 arg1) {
    s32 sp[4];
    u8 **pp;
    u8 *a;
    s32 n;

    pp = (u8 **)0x03002EFC;
    a = *(u8 **)(*pp + 0x2C);
    n = *(u16 *)(a + 4) * a[1];
    *(u16 *)(*pp + 0x76) = 0;
    sub_08F993D4(*(u8 **)(*pp + 0x38), n * 2);
    if (sub_08F998D4(arg0) << 0x18) {
        sp[0] = *(s32 *)(*pp + 0x38);
        sp[1] = arg1;
        sp[2] = n;
        sp[3] = *(u16 *)(*pp + 0x76);
        _call_via_r1_08F8F284(sp, *(s32 *)(*pp + 0x68));
    } else {
        sub_08F993D4((u8 *)arg1, n);
    }
}
