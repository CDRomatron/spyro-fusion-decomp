typedef struct { u16 *a; u16 *b; s32 t; } Ent;
extern Ent D_02009FF0[16];
extern u16 *D_02009FF4[];
extern s32 sub_08034BF4(void);
extern u16 sub_08034DDC(u32 *, u32 *, s32);

void sub_08034E8C(void) {
    s32 i, k;
    u32 c0, c1;
    for (i = 0; i < 16; i++) {
        if (D_02009FF0[i].a != 0) {
            s32 m = D_02009FF0[i].t % 64;
            s32 d = 32 - m;
            u16 *dst;
            u16 *a, *b;
            u16 *qa, *qb, *qd;
            u16 **pa, **pb;
            u32 mask;
            if (d < 0) d = m - 32;
            pa = (u16 **)((u8 *)D_02009FF0 + i * 12);
            pb = (u16 **)((u8 *)D_02009FF4 + i * 12);
            dst = (u16 *)((i << 5) + sub_08034BF4());
            a = *pa;
            b = *pb;
            mask = 0xFFFF0000;
            qd = dst + 1; qb = b + 1; qa = a + 1;
            c0 = (c0 & mask) | a[1];
            c1 = (c1 & mask) | b[1];
            dst[1] = sub_08034DDC(&c0, &c1, d);
            qd++; qb++; qa++;
            k = 13;
            do {
                c0 = (c0 & mask) | qa[0];
                c1 = (c1 & mask) | qb[0];
                qd[0] = sub_08034DDC(&c0, &c1, d);
                c0 = (c0 & mask) | qa[1];
                c1 = (c1 & mask) | qb[1];
                qd[1] = sub_08034DDC(&c0, &c1, d);
                qd += 2; qb += 2; qa += 2;
                k -= 2;
            } while (k >= 0);
            D_02009FF0[i].t += 2;
        }
    }
}
