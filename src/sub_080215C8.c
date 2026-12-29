void sub_0800DB0C(s32 *, s32 *);
s32 findCollisionLines(s32, s32 *, void *, s32);
void sub_0800D060(u8 *, u8 *);
s32 sub_0800D90C(u8 *);

void sub_080215C8(u8 *arg0, s32 *arg1, s32 arg2) {
    s32 in[4];
    s32 out[4];
    u8 *p;
    s32 a = arg1[0], b = arg1[1], c = arg2, d = arg1[3];
    in[0] = a; in[1] = b; in[2] = c; in[3] = d;
    sub_0800DB0C(out, in);
    p = arg0 + 0x14;
    *(s32 *)(arg0 + 0xA4) = findCollisionLines(1, out, p, 0);
    sub_0800D060(arg0, p);
    if ((sub_0800D90C(arg0) << 24) == 0) {
        *(s32 *)(arg0 + 0xA4) = findCollisionLines(4, out, p, 0);
        sub_0800D060(arg0, p);
    }
}
