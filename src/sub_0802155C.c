void sub_0800DB0C(s32 *, s32 *);
s32 findCollisionLines(s32, s32 *, void *, s32);
void sub_0800D104(u8 *, u8 *);
s32 sub_0800D8EC(u8 *);
void sub_0802155C(u8 *arg0, s32 *arg1, s32 arg2) {
    s32 in[4];
    s32 out[4];
    s32 *p = (s32 *)(arg0 + 0x190);
    s32 a = p[0] + p[2];
    s32 b = arg1[1];
    s32 c = arg2;
    s32 d = arg1[3];
    in[0] = a; in[1] = b; in[2] = c; in[3] = d;
    sub_0800DB0C(out, in);
    {
        u8 *q = arg0 + 0x14;
        *(s32 *)(arg0 + 0xA4) = findCollisionLines(2, out, q, 0);
        sub_0800D104(arg0, q);
        if ((sub_0800D8EC(arg0) << 24) == 0) {
            *(s32 *)(arg0 + 0xA4) = findCollisionLines(4, out, q, 0);
            sub_0800D104(arg0, q);
        }
    }
}
