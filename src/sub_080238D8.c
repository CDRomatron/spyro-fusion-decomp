typedef struct { s32 x; s32 y; } Vec2;
s32 getCameraLeft(void *);
s32 getCameraTop(void *);
void sub_08023254(s32, Vec2 *);

void sub_080238D8(u8 *arg0) {
    volatile s32 sp0;
    volatile s32 sp4;
    Vec2 pos;
    Vec2 *pp;
    s32 ox, oy, r4, a, m, yv;
    s32 *P;
    if (arg0[0x2CC] != 0) {
        u8 *q = arg0 + 0x170;
        a = q[4];
        ox = (*(s16 *)q << 8) + (a << 7);
        oy = ((*(s16 *)(q + 2) + q[5]) << 8) + 0x800;
        P = *(s32 **)0x02006F84;
        sp0 = P[2];
        sp4 = P[3];
        pos = (Vec2){0, 0};
        r4 = *(s32 *)(arg0 + 0x178);
        r4 = r4 - getCameraLeft(P);
        pos.x = (*(u8 **)(arg0 + 0x1C0))[0x28] ? r4 + ox : r4 - ox;
        r4 = *(s32 *)(arg0 + 0x17C);
        r4 = r4 - getCameraTop(*(void **)0x02006F84);
        yv = (*(u8 **)(arg0 + 0x1C0))[0x29] ? r4 + oy : r4 - oy;
        pp = &pos;
        pp->y = yv;
        pos.x = pos.x >> 8;
        pp->y = pp->y >> 8;
        m = sp4;
        pos.x = (pos.x * m) >> 8;
        pp->y = (pp->y * m) >> 8;
        sub_08023254(*(s32 *)(arg0 + 0x1DC), pp);
    }
}
