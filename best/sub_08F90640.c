typedef struct { s32 a, b, c; } S3;
extern S3 D_0200E928;
void sub_08F93920(s32);
void sub_08F90B80(u8 *o) {
    *(s32 *)(*(u8 * volatile *)(o + 0xD0) + 0x18) = 0;
    {
        S3 s = D_0200E928;
        s.c = (s32)*(u8 * volatile *)(o + 0xD0);
        sub_08F93920((s32)&s);
    }
    *(u8 * volatile *)(o + 0xD0) = NULL;
}

typedef struct { s32 a, b, c; } S3BAC;
extern S3BAC D_0200E94C;
s32 sub_08F8DA58(s32);
s32 sub_08F9764C(s32 **);
void sub_08F90BAC(u8 *o, u8 *p, s32 mode) {
    s32 d8;
    *(s32 *)(p + 0x18) = mode;
    *(u8 **)(o + 0xD0) = p;
    *(s32 *)(o + 0xD4) = *(s32 *)(p + 4) - *(s32 *)(o + 4);
    d8 = *(s32 *)(p + 8) - *(s32 *)(o + 8);
    *(s32 *)(o + 0xD8) = d8;
    if (mode == 2) {
        if (sub_08F8DA58(d8) == *(s32 *)(o + 0xC4)) {
            S3BAC s = D_0200E94C;
            s.c = sub_08F9764C((s32 **)0x0200E9E0);
            sub_08F93920((s32)&s);
        }
    }
}

void sub_08F9633C(u8 *, s32, s32);
extern void *D_03000684[];
void sub_08F90C04(u8 *o, s32 a1, s32 a2) {
    s32 *p;
    *(s32 *)(o + 0xE0) = a1;
    if (a1 >= 0) {
        s32 v = (s32)D_03000684[a1];
        if (v != 0) sub_08F9633C(o + 0x8C, v, 0);
    }
    p = (s32 *)(o + 0xE4);
    if (a2 == -1) *p = 0x258;
    else *p = a2;
}

u8 sub_08F9755C(u8 *, u8 *, s32);
s32 sub_08F90640(u8 *a, u8 *b) {
    s32 r;
    if ((u8)sub_08F9755C(a + 4, b + 4, 0x1C00)) r = 1;
    else r = 0;
    return r;
}
