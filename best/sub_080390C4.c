void sub_08039FBC(void *);
s32 sub_0803B83C(s32, s32, u16, s32);

void sub_08038C60(void *arg0) {
    u8 *p = (u8 *)arg0;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 4) = 0;
    p[0x12] = 0;
    p[0x13] = 0;
    p[0x18] = 0;
    p[0x19] = 0;
    *(s16 *)(p + 0xC) = 0xFFFF;
    *(s16 *)(p + 0xE) = 0x4E20;
    p[0x14] = 0;
    *(s16 *)(p + 0x10) = 6;
    p[0x17] = 0xFF;
    p[0x15] = 0;
    p[0x16] = 0;
    p[0x1A] = 0;
    *(s16 *)(p + 0x1C) = 0;
}

s16 sub_080390C4(u16 arg0, s32 arg1) {
    s32 r;
    s32 n;
    s16 v;

    if (arg1 > 15) {
        return 0;
    }
    if (arg1 <= -16) {
        r = 0;
        if ((s32)(arg0 << 16) < 0) {
            r = -1;
        }
        return (s16)r;
    }
    if (arg1 < 0) {
        v = (s16)arg0;
        n = 0 - arg1;
        if (n > 15) {
            r = 0;
            if ((s32)(arg0 << 16) < 0) {
                r = -1;
            }
            return (s16)r;
        } else if (n <= -16) {
            r = 0;
        } else if (n >= 0) {
            r = v >> n;
        } else {
            r = v << arg1;
        }
    } else {
        r = (s16)arg0 << arg1;
    }
    return (s16)r;
}

void sub_0803A974(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 *r5;

    sub_08039FBC(arg0);
    p[0x4B] = 0;
    p[0x49] = 0;
    p[0x48] = 0;
    p[0x4C] = 0;
    p[0x4A] = 0;
    r5 = *(u8 **)0x0200AEBC;
    p[1] = r5[0x5B];
    p[0xD] = 0xFF;
    if (*(s32 *)(r5 + 0x44) == 0) {
        *(s32 *)(r5 + 0x44) = sub_0803B83C(0, 1, *(u16 *)(*(u8 **)(r5 + 0x2C) + 2), 0);
    }
}

s32 sub_0803AF68(u16 arg0) {
    s32 r = 0;
    if (arg0 == 4) {
        *(u32 *)0x0200AEC0 = 0x08FB4658;
    } else if (arg0 == 0x40) {
        *(u32 *)0x0200AEC0 = 0x08FB4664;
    } else {
        *(u32 *)0x0200AEC0 = 0x08FB4658;
        r = 1;
    }
    return r;
}
