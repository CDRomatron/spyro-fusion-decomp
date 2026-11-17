typedef struct Vec3S { s32 a, b, c; } Vec3S;
void sub_0800DC88(void *, s32);

void sub_08021298(u8 *arg0, u8 *arg1) {
    s32 a = *(s32 *)arg1;
    s32 b = *(s32 *)(arg1 + 4);
    *(s32 *)(arg0 + 4) = a;
    *(s32 *)(arg0 + 8) = b;
}

void sub_080212B8(s32 *arg0, s32 *arg1) {
    s32 *dst = arg0 + 3;
    s32 *src = arg1;
    *(Vec3S *)dst = *(Vec3S *)src;
    dst += 3;
    src += 3;
    *dst = *src;
    arg0[1] = arg0[3];
    arg0[2] = arg0[4];
}

void *sub_080212D0(s32 *arg0) {
    s32 sp[4];
    s32 w = 0xF0;
    s32 h = 0xA0;

    arg0[0] = 0x02004158;
    arg0[7] = 0;
    sp[0] = 0;
    sp[1] = 0;
    sp[2] = w;
    sp[3] = h;
    sub_080212B8(arg0, sp);
    arg0[9] = 0;
    return arg0;
}

void sub_08021670(u8 *arg0, s32 arg1) {
    s32 v = (*(s32 *)(arg0 + 0x188) > 0) ? 1 : 2;

    *(s32 *)(arg0 + 0x1A8) = v;
    sub_0800DC88(arg0, arg1);
}
