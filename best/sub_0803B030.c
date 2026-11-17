void sub_0803AFB0(u16 *a, u16 *b, s32 c);

s32 sub_0803B030(u16 arg0, u16 *arg1) {
    u16 buf[68];
    u16 *q;
    u16 *w;
    u16 *out;
    u8 i;
    u8 k;
    u8 j;
    u16 val;
    u8 **gp;

    if ((u16)arg0 >= *(u16 *)(*(u8 **)0x0200AEC0 + 4)) {
        return 0x80FF;
    }
    gp = (u8 **)0x0200AEC0;
    q = (u16 *)((u8 *)buf + *(u8 *)(*(u8 **)0x0200AEC0 + 8) * 2 + 2);
    i = 0;
    if (i < *(u8 *)(*(u8 **)0x0200AEC0 + 8)) {
        do {
            *q = arg0;
            q--;
            arg0 >>= 1;
            i++;
        } while (i < *(u8 *)(*gp + 8));
    }
    *q = 1;
    *(q - 1) = 1;
    sub_0803AFB0(buf, (u16 *)0x0D000000, *(u8 *)(*(u8 **)0x0200AEC0 + 8) + 3);
    sub_0803AFB0((u16 *)0x0D000000, buf, 0x44);
    w = &buf[4];
    out = (u16 *)((u8 *)arg1 + 6);
    for (k = 0; k <= 3; k++) {
        val = 0;
        for (j = 0; j <= 15; j++) {
            val = (u16)((val << 1) | (*w & 1));
            w++;
        }
        *out = val;
        out--;
    }
    return 0;
}
