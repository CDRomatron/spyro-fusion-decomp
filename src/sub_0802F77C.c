/* identical to sub_080167E4 (matched), with its names changed by decompdecomp */
void sub_0802FB48(u8 *);
void sub_0800DBAC(u8 *);
extern s32 sub_08014BE8(u8 *, s32, s32, u8);
s32 sub_08014E08(void);
s32 sub_08014E0C(void);
s32 sub_08014F20(void);
void sub_0802F868(u8 *);
void sub_0802F8C4(u8 *);
void sub_0802F974(u8 *);
void sub_0802B1D4(u8 *, s32);

void sub_0802F77C(u8 *o) {
    s32 a, b, r;
    s32 n;
    u8 **pp;

    if (o[0x1E8] != 0) {
        sub_0802F974(o);
    }
    n = *(s32 *)(o + 0x20C);
    pp = (u8 **)(o + 0x1C0);
    if (n > 0) {
        *(u8 **)(*pp + 0x18) = o + 0x1EA;
        if ((*(s32 *)(o + 0x20C) = n - 1) == 0) {
            sub_08014F20();
            a = sub_08014E0C();
            sub_08014F20();
            b = sub_08014E08();
            r = sub_08014BE8(sub_08014F20(), a, b, 0);
            if (r == 1) {
                sub_0802B1D4(*pp, *(s32 *)(o + 0x210));
            } else if (r == 2) {
                sub_0802B1D4(*pp, *(s32 *)(o + 0x214));
            } else if (r > 2) {
                sub_0802B1D4(*pp, *(s32 *)(o + 0x218));
            }
        }
    }
    if (o[0x10] != 0 && *(s32 *)(o + 0x1E0) > 0) {
        if (--*(s32 *)(o + 0x1E0) == 0) {
            sub_0802F868(o);
        }
    }
    if ((s32)(o[0x15C] << 27) < 0 && o[0x1E9] == 0) {
        sub_0802F8C4(o);
        o[0x1E9] = 1;
    }
    if (**pp != 0) {
        sub_0800DBAC(o);
    }
    sub_0802FB48(o);
}
