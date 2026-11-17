void sub_08026FFC(u8 *o);
void sub_0802709C(u8 *o);
void sub_08027288(u8 *o, s32 *p);
void sub_080278E0(u8 *o);
void sub_08027AF4(s32 *p, u8 *o);
void sub_0802AF90(u8 *o);
void sub_08030F80(u8 *o);
void sub_0800027C(s32 *p, u8 *o, s32 x);
void sub_08027A20(u8 *o, s32 *p);

void sub_08027CE4(u8 *o) {
    s32 sp0[3];
    s32 pos[2];
    u8 *e;
    s32 *dst;
    s32 a, b;

    e = *(u8 **)o;
    e += 0xC8;
    sub_0800027C(sp0, o + *(s16 *)e, *(s32 *)(e + 4));
    if (*(u8 *)(o + 0x256) != 0) {
        sub_080278E0(o);
    } else {
        sub_08027288(o, sp0);
        sub_08026FFC(o);
        sub_0802709C(o);
        sub_08027A20(o, sp0);
        dst = (s32 *)(o + 0x1E4);
        sub_08027AF4(pos, o);
        a = pos[0];
        b = pos[1];
        dst[0] = a;
        dst[1] = b;
    }
    sub_0802AF90(o + 0x258);
    sub_0802AF90(o + 0x294);
    sub_08030F80(o);
}
