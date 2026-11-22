typedef struct { s32 a, b; } Res;
typedef struct { s32 w[4]; } Vec4;
typedef struct { s32 w[6]; } BNode;

extern s32 sub_0802EF90(Vec4 *, void *);
extern s32 sub_0802F31C(s32, Vec4 *, Res *, s32);
extern void sub_0803BC14(BNode *, BNode *, s32);
extern void sub_0803BCFC(void *, s32, s32);

s32 sub_0800D624(u8 *o, volatile s32 x, volatile s32 y, volatile s32 z, s32 a4, s32 a5) {
    Res out[16];
    s32 gap[4];
    s32 v[5];
    Vec4 A;
    BNode B;
    s32 zero = 0;
    s32 *p0 = &v[0];
    s32 *p1 = &v[1];
    s32 *p4 = &v[4];
    s32 *p2 = &v[2];
    s32 *p3 = &v[3];
    Vec4 *pA = &A;
    BNode *pB = &B;
    s32 *pB6 = &B.w[6];
    s32 r7;
    s32 i;

    out[0].a = 0; out[1].a = 0; out[2].a = 0; out[3].a = 0;
    out[4].a = 0; out[5].a = 0; out[6].a = 0; out[7].a = 0;
    out[8].a = 0; out[9].a = 0; out[10].a = 0; out[11].a = 0;
    out[12].a = 0; out[13].a = 0; out[14].a = 0; out[15].a = 0;
    *p0 = zero; *p1 = zero; *p4 = zero; *p2 = zero; *p3 = zero;
    sub_0803BCFC(&B.w[4], 0, 0x10);
    pB->w[4] = x >> 8;
    pB->w[5] = y >> 8;
    *pB6 = (x + z) >> 8;
    pB6[1] = (y + a4) >> 8;
    sub_0803BC14(pB, &B.w[4], 0x10);
    *pA = *(Vec4 *)pB;
    *p0 = sub_0802F31C(a5, pA, out, 0);
    r7 = (s32)(((u32)*p0 | (u32)(-*p0)) >> 31);
    for (i = 0; i < *(s32 *)(o + 0x148) && r7 == 0; i++) {
        void *p = *(void **)((u8 *)(o + 0xB8) + i * 8);
        if (*(s32 *)((u8 *)p + 0x10) == a5) {
            if ((sub_0802EF90(pA, p) << 24) != 0) {
                r7 = 1;
            }
        }
    }
    return r7;
}
