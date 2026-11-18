typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern s32 sub_08012028(s32, s32);
extern s32 sub_08021300(s32, u32, void *, s32, Byte1, Byte1, s32);
extern void sub_08029B0C(s32, u32, s32);
extern s32 sub_08029C8C(void);
extern s32 sub_08036DBC(s32);
extern u8 D_080DD164[];
extern u8 D_080E8900[];
extern u8 D_080E890C[];

static inline s32 LoadV(s32 *b) { return b[1]; }

void sub_0802C32C(u8 *o) {
    s32 *base;
    s32 v;
    s32 p;
    s32 z;
    void *q;
    s32 a;
    Byte1 z1;
    Byte1 z2;
    s32 r = 0;
    s32 i;
    s32 *dst;

    base = (s32 *)(o + 0x178);
    v = LoadV(base);
    p = base[0];
    q = (void *)((u8 *)p + 0x1400);
    z = 0;
    z1.b = z;
    z2.b = z;
    a = sub_08036DBC(0x1E4);
    r = sub_08021300(a, (u32)&D_080DD164, q, v, z1, z2, (s32)&D_080E890C);
    if (r != 0) {
        sub_08029B0C(sub_08029C8C(), (u32)&D_080E8900, 0x100);
        sub_08012028(r, 2);
    }
    i = 0;
    dst = (s32 *)(o + 0x264);
    goto test;
loop:
    i++;
    if (i > 3) goto done;
    dst = (s32 *)(o + 0x264 + i * 4);
test:
    if (*dst != 0) goto loop;
    *dst = r;
done:
}
