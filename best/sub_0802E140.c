extern u8 D_02005DC8[];
void sub_08028E1C(void *);
void **sub_0802E608(void **o) {
    sub_08028E1C(o);
    *o = D_02005DC8;
    return o;
}

void sub_0802E304(u8 *o, s32 arg1) {
    u16 *p = (u16 *)(o + 0x20 + ((arg1 & 0xFFF) << 1));
    u16 idx = *p;
    u16 *q = (u16 *)(*(s32 *)(o + 0x18) + (idx << 1));
    u16 v = *q - 1;
    *q = v;
    if ((u32)(v << 16) == 0) {
        s32 n = *(s32 *)(o + 0x14) - 1;
        *(s32 *)(o + 0x14) = n;
        *(u16 *)(*(s32 *)(o + 0x1C) + (n << 1)) = idx;
        *p = 0x1000;
    }
}

s32 sub_0802E2D4(s32 *o, s32 a, s32 b) {
    s32 n = o[2];
    *(vu32 *)0x040000D4 = o[4] + a * n;
    *(vu32 *)0x040000D8 = o[3] + b * n;
    n = o[2];
    if (n < 0) n += 3;
    *(vu32 *)0x040000DC = (n >> 2) | 0x84000000;
    return *(vu32 *)0x040000DC;
}

s32 sub_08005F08(s32, s32);
u8 sub_0800DC50(s32);
u8 sub_0802E140(s32 a, s32 *b) {
    u8 r = 0;
    if (b[1] == 0x1C) sub_08005F08(0x02006924, 6);
    else r = sub_0800DC50(a);
    return r;
}
