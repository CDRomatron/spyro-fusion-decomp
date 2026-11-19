extern void sub_0800027C(s32 *, u8 *, u32);
extern void sub_080278E0(u8 *);
extern void sub_08027288(u8 *, s32 *);
extern void sub_08026FFC(u8 *);
extern void sub_0802709C(u8 *);
extern void sub_08027A20(u8 *, s32 *);
extern void sub_08027AF4(s32 *, u8 *);
extern void sub_0802AF90(s32);
extern void sub_08030F80(u8 *);

void sub_08027CE4(u8 *o) {
    s32 sp[5];
    u8 *e;
    s32 *dst;
    s32 a, b;

    e = *(u8 **)o + 0xC8;
    sub_0800027C(sp, o + *(s16 *)e, *(u32 *)(e + 4));

    if (*(u8 *)(o + 0x256) != 0) {
        sub_080278E0(o);
    } else {
        sub_08027288(o, sp);
        sub_08026FFC(o);
        sub_0802709C(o);
        sub_08027A20(o, sp);
        dst = (s32 *)(o + 0x1E4);
        sub_08027AF4(&sp[3], o);
        a = sp[3];
        b = sp[4];
        dst[0] = a;
        dst[1] = b;
    }
    sub_0802AF90((s32)(o + 0x258));
    sub_0802AF90((s32)(o + 0x294));
    sub_08030F80(o);
}
