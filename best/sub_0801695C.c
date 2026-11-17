void sub_08036DA4(void *);
void sub_08019894(void *, s32);

void sub_08016620(u8 *p, s32 a) {
    *(u32 *)p = 0x02002CC8;
    if (*(void **)(p + 0x38))
        sub_08036DA4(*(void **)(p + 0x38));
    sub_08019894(p, a);
}

typedef struct { u8 b; } __attribute__((packed)) Byte1;
void *sub_08036DBC(s32);
void *sub_08021300(void *, void *, s32, s32, Byte1, Byte1, s32);
void sub_08012028(void *, s32);
extern u8 D_080DD240[];

void sub_080168D0(u8 *p) {
    s32 x = *(s32 *)(p + 0x178);
    s32 y = *(s32 *)(p + 0x17C);
    void *o = sub_08021300(sub_08036DBC(0x1E4), D_080DD240, x, y, (Byte1){0}, (Byte1){0}, 0);
    if (o)
        sub_08012028(o, 2);
    *(s32 *)(p + 0x1E0) = *(s32 *)(p + 0x1E4);
}

void sub_0802B1D4(void *, void *);
void sub_0802B0DC(void *, void *, s32);

void sub_0801692C(u8 *p) {
    sub_0802B1D4(*(void **)(p + 0x1C0), *(void **)(p + 0x21C));
    sub_0802B0DC(*(void **)(p + 0x1C0), *(void **)(p + 0x21C), 0);
    *(s32 *)(p + 0x1E0) = 0;
}

typedef struct { s32 a, b, c; } Vec3;
extern Vec3 D_0805E000;
extern Vec3 D_0805E00C;
void sub_0800032C(void *, Vec3 *);

void sub_0801695C(u8 *p) {
    Vec3 v;
    if (*(*(u8 **)(p + 0x1C0) + 0x28)) {
        v = D_0805E000;
        sub_0800032C(*(void **)(p + 0x1BC), &v);
    } else {
        v = D_0805E00C;
        sub_0800032C(*(void **)(p + 0x1BC), &v);
    }
}
