typedef struct { s32 a, b; } Res;
typedef struct { s32 w[4]; } Vec4;
typedef struct { s32 w[8]; } BNode;
typedef struct { s32 x, y, w, h; } Rect;
extern s32 sub_0802EF90(Vec4 *, void *);
extern s32 sub_0802F31C(s32, Vec4 *, Res *, s32);
extern s32 sub_0803BC14(void *, void *, s32);
extern s32 sub_0803BCFC(void *, s32, s32);
s32 sub_0800D624(u8 *o, Rect r, s32 a5) {
    Res out[18]; s32 v[5]; Vec4 A; BNode B; s32 found;
    s32 *p0, *p1, *p4, *p2, *p3; Vec4 *pA; BNode *pB; s32 *pB6; s32 i;
    do { found = 0; p0 = &v[0]; } while (0);
    do { p1 = &v[1]; p4 = &v[4]; p2 = &v[2]; p3 = &v[3]; } while (0);
    do { pA = &A; pB = &B; pB6 = &B.w[6]; } while (0);
    out[0].a = found; out[1].a = found; out[2].a = found; out[3].a = found;
    out[4].a = found; out[5].a = found; out[6].a = found; out[7].a = found;
    out[8].a = found; out[9].a = found; out[10].a = found; out[11].a = found;
    out[12].a = found; out[13].a = found; out[14].a = found; out[15].a = found;
    *p0 = found; *p1 = found; *p4 = found; *p2 = found; *p3 = found;
    sub_0803BCFC(&B.w[4], 0, 0x10);
    pB->w[4] = r.x >> 8; pB->w[5] = r.y >> 8;
    *pB6 = (r.x + r.w) >> 8; pB6[1] = (r.y + r.h) >> 8;
    sub_0803BC14(pB, &B.w[4], 0x10);
    *pA = *(Vec4 *)pB;
    *p0 = sub_0802F31C(a5, pA, out, 0);
    found = (s32)(((u32)*p0 | (u32)(-*p0)) >> 31);
    for (i = 0; i < *(s32 *)(o + 0x148) && found == 0; i++) {
        void *p = *(void **)((u8 *)(o + 0xB8) + i * 8);
        if (*(s32 *)((u8 *)p + 0x10) == a5) {
            if ((sub_0802EF90(pA, p) << 24) != 0) found = 1;
        }
    }
    return found;
}
