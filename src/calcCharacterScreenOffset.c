s32 getCameraTop(void *);
s32 getCameraLeft(void *);
static inline s32 MakeV(s16 h, u8 b) { return (h << 8) + (b << 7); }
static inline s32 Adj(s32 base, s32 d, u8 flag) { s32 t = base - d; if (flag) t = base + d; return t; }

void *calcCharacterScreenOffset(void *arg0) {
    u8 *o = arg0;
    u8 *p = o + 0x170;
    vs32 sp0, sp4;
    s32 *pa, *pb;
    u8 **pp;
    s32 r5, r10, r4, r2, r1, v;
    r1 = p[4];
    r5 = MakeV(*(s16 *)(p + 0), r1);
    r1 = p[5];
    r10 = MakeV(*(s16 *)(p + 2), r1);
    pa = (s32 *)(o + 0x260);
    r4 = *(s32 *)(o + 0x178);
    r4 = r4 - getCameraLeft(*(void **)0x02006F84);
    pp = (u8 **)(o + 0x1C0);
    v = Adj(r4, r5, (*pp)[0x28]);
    *pa = v;
    pb = (s32 *)(o + 0x264);
    r4 = *(s32 *)(o + 0x17C);
    r2 = r4 - getCameraTop(*(void **)0x02006F84);
    v = Adj(r2, r10, (*pp)[0x29]);
    *pb = v;
    *pa >>= 8;
    *pb >>= 8;
    sp0 = *(s32 *)(*(u8 **)0x02006F84 + 0x8);
    r1 = *(s32 *)(*(u8 **)0x02006F84 + 0xC);
    sp4 = r1;
    *pa = (*pa * r1) >> 8;
    *pb = (*pb * r1) >> 8;
    return pa;
}
