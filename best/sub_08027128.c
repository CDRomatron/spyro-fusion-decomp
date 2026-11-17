
extern s32 sub_08031824(void *, void *, u32);
extern void sub_08027A44(void *, void *);
extern void sub_08027640(void *, void *);
extern s32 sub_0800025C(s32, s32);
extern void sub_0802B1D4(void *, u32);
extern void sub_08001834(void *, s32);
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, u32, u32);
extern void sub_08027378(void *, void *);
extern void sub_080275B8(void *, void *);
extern s32 D_0805F03C[2];
extern u32 D_08289E24, D_08289E0C;
extern u32 D_080E8A8C;

void sub_08027128(u8 *o, u8 *a1) {
    u8 *p;
    s32 t;
    s32 dx, dx2, dy, dy2;
    s32 res;

    p = a1 + 0x178;
    if (((*(u16 *)(o + 0x23A) >> 4) | ((*(u8 *)(o + 0x23C) & 0xF) << 12)) == 0x3C) {
        if (sub_08031824(o + 0x1E4, a1 + 0x178, 0x2000) << 0x18) {
            sub_08027A44(o, a1);
        }
    }
    t = (u32)(*(s32 *)(o + 0x238) << 12) >> 16;
    if ((u32)t > 0x3B) {
        if (sub_08031824(o + 0x1E4, p, 0x1000) << 0x18) {
            sub_08027640(o, a1);
        }
    }
    dx = *(s32 *)p - *(s32 *)(o + 0x1E4);
    dx2 = dx * dx;
    dy = *(s32 *)(p + 4) - *(s32 *)(o + 0x1E8);
    dy2 = dy * dy;
    if (dx2 < 0 || dy2 < 0) {
        res = 0;
    } else {
        res = 0;
        if (sub_0800025C(dx2, D_0805F03C[0]) + sub_0800025C(dy2, D_0805F03C[1]) <= 0x10000) res = 1;
    }
    if (res << 0x18) {
        sub_0802B1D4(o + 0x258, D_08289E24);
        t = (u32)(*(s32 *)(o + 0x238) << 12) >> 16;
        if ((u32)t > 0x3B) {
            sub_08001834(a1, 1);
            sub_080275B8(o, a1);
        } else {
            sub_08029B0C(sub_08029C8C(), D_080E8A8C, 0x100);
            sub_08001834(a1, 0);
            sub_08027378(o, a1);
            *(u32 *)(o + 0x250) = 0xF;
        }
    } else {
        sub_0802B1D4(o + 0x258, D_08289E0C);
    }
}
