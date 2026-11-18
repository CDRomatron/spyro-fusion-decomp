void sub_08021B68(s32 *, s32);

void *sub_08021B78(void *o) {
    sub_08021B68(o, 1);
    return o;
}

s32 sub_08021FD4(u8 *o, s32 i) {
    s32 r = 0;
    if (i >= 0 && i < *(s32 *)(o + 0x10)) {
        r = 1;
    }
    if (r != 0) {
        *(s32 *)(o + 0x0C) = *(s32 *)(o + 0x14 + i * 4);
    }
    return r;
}

s32 sub_08022018(u8 *o, u32 n) {
    u8 *p = *(u8 **)(o + 4);
    u32 m = *(u32 *)p >> 8;
    s32 r = 1;
    if (n <= m) {
        *(u32 *)(o + 0x0C) = n;
    } else {
        r = 0;
    }
    return r;
}

void sub_0800DC88(void *, s32);

void sub_08021670(u8 *o, s32 a) {
    s32 r;
    if (*(s32 *)(o + 0x188) > 0) {
        r = 1;
    } else {
        r = 2;
    }
    *(s32 *)(o + 0x1A8) = r;
    sub_0800DC88(o, a);
}
