extern s32 D_02006998;
extern u8 D_020024E0[];
u16 sub_0803B030(u16, void *);
void sub_0800DD7C();

s32 sub_0800A8D8(u8 *p) {
    u16 r = 0;
    s32 i;
    for (i = 0; i < D_02006998 && r == 0; i++) {
        r = sub_0803B030(i, p);
        p += 8;
    }
    return r == 0;
}

u8 *sub_0800A9BC(u8 *o, s32 a1, s32 *pos) {
    u8 *q;
    s32 dx, dy;
    sub_0800DD7C();
    *(void **)o = D_020024E0;
    *(s32 *)(o + 0x1C0) = 0;
    q = o + 0x170;
    dx = q[4] << 7;
    dy = q[5] << 7;
    *(s32 *)(o + 0x178) = pos[0] + dx;
    *(s32 *)(o + 0x17C) = pos[1] + dy;
    return o;
}
