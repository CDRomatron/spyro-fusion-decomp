typedef struct { s32 x, y; } Vec2i;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern void *sub_08036DBC(s32);
extern u8 *sub_08021300(void *, void *, Vec2i, Byte1, Byte1, s32);
extern void sub_08012028(void *, s32);
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, u32, u32);
extern u8 D_080DD1E8[], D_080E890C[], D_080E88E8[];

void sub_0802BA90(u8 *o) {
    Vec2i pos;
    Vec2i *pp = &pos;
    u8 *n;
    s32 i;
    s32 *p;
    *pp = *(Vec2i *)(o + 0x178);
    pp->y -= 0x1000;
    {
        Byte1 z = {0};
        void *m = sub_08036DBC(0x1E4);
        void *d = D_080DD1E8;
        Vec2i q = *pp;
        n = sub_08021300(m, d, q, z, z, (s32)&D_080E890C);
    }
    if (n) sub_08012028(n, 2);
    i = 0;
    p = (s32 *)(o + 0x258);
    goto test;
loop:
    i++;
    if (i > 5) goto end;
    p = (s32 *)((u8 *)o + 0x258 + i * 4);
test:
    if (*p != 0) goto loop;
    *p = (s32)n;
end:
    sub_08029B0C(sub_08029C8C(), (u32)&D_080E88E8, 0x100);
}
