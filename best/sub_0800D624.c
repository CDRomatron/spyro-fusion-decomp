typedef struct { s32 w[4]; } Vec4i;

s32 sub_0802EF90(void *);
s32 sub_0802F31C(s32, void *, s32 *, s32);
void sub_0803BC14(void *, void *, s32);
void sub_0803BCFC(void *, s32, s32);

u32 sub_0800D624(u8 *o, s32 x, s32 y, s32 z, s32 a4, s32 a5) {
    s32 ba[8];
    Vec4i A;
    s32 zb[0x30];
    s32 res;
    s32 r7;
    s32 i;
    s32 zero;

    zero = 0;
    zb[0] = zero;
    zb[2] = zero;
    zb[4] = zero;
    zb[6] = zero;
    zb[8] = zero;
    zb[10] = zero;
    zb[12] = zero;
    zb[14] = zero;
    zb[16] = zero;
    zb[18] = zero;
    zb[20] = zero;
    zb[22] = zero;
    zb[24] = zero;
    zb[26] = zero;
    zb[28] = zero;
    zb[30] = zero;
    zb[0x24] = zero;
    zb[0x25] = zero;
    zb[0x26] = zero;
    zb[0x27] = zero;
    zb[0x28] = zero;
    sub_0803BCFC(&ba[4], 0, 0x10);
    ba[4] = x >> 8;
    ba[5] = y >> 8;
    ba[6] = (x + z) >> 8;
    ba[7] = (y + a4) >> 8;
    sub_0803BC14(ba, &ba[4], 0x10);
    A = *(Vec4i *)ba;
    res = sub_0802F31C(a5, &A, zb, 0);
    ba[0] = res;
    r7 = (0 - res | res) >> 0x1F;
    i = 0;
    if (*(s32 *)(o + 0x148) > 0 && r7 == 0) {
        s32 *e = (s32 *)(o + 0xB8);
        do {
            if (e[4] == a5 && (sub_0802EF90(&A) << 0x18) != 0) {
                r7 = 1;
            }
            e += 2;
            i++;
        } while (i < *(s32 *)(o + 0x148) && r7 == 0);
    }
    return r7;
}
