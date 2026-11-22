typedef struct { s32 a, b, c; } Tri;
typedef struct { u8 pad[0x28]; u8 f28, f29; } Inner;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef union { s32 w; u8 b; } B4;
extern void sub_0801C5A0(void *);
extern void sub_0801D3A0(void *, s32);
extern s32 sub_0801D3AC(void *);
extern void sub_0801D59C(void *);
extern void *sub_0801DE48(void *);
extern s32 sub_0802A318(s32, s32, void *, u8, Byte1);
extern s32 sub_0802F9DC(s32, s32, void *, u8, Byte1);
extern s32 sub_08036DBC(s32);
extern void sub_0802A240(s32, s32);
extern void sub_0802A234(s32, s32);
extern void sub_0802A218(s32, s32);
extern s32 sub_0800032C(s32, void *);
extern u8 D_02003BB0[];
extern Tri D_0805E314;
extern u8 D_0829E628[];
extern u8 D_082D1C34[];

void *sub_0801D9D0(u8 *arg0, s32 a1, s32 a2, s32 a3, Byte1 arg4, Byte1 arg5, Byte1 arg6) {
    B4 bb[3];
    Tri spC;
    s32 t, v, sz, sz2;
    u8 third;
    Inner **in;
    u8 *e8;
    u8 *e1;
    void *r;

    third = arg6.b;
    bb[0].b = arg4.b;
    bb[1].b = arg5.b;
    bb[2].b = 1;
    sub_0801C5A0(arg0);
    *(void **)(arg0 + 0) = &D_02003BB0;
    *(s32 *)(arg0 + 0x270) = 0;
    *(s32 *)(arg0 + 0x26C) = 0;
    *(s32 *)(arg0 + 0x268) = 0;
    sub_0801D3A0(arg0, 4);
    sz = 0x258;
    e8 = arg0 + sz;
    t = sub_08036DBC(sz - 0x60);
    e1 = arg0 + 0x1C0;
    in = (Inner **)e1;
    v = sub_0802A318(t, (s32)D_082D1C34, e8, (*in)->f28, (Byte1){(*in)->f29});
    *(s32 *)(arg0 + 0x258) = v;
    sub_0802A240(v, sub_0801D3AC(arg0));
    sub_0802A234(*(s32 *)(arg0 + 0x258), *(u8 *)(arg0 + 0x175) << 8);
    sub_0802A218(*(s32 *)(arg0 + 0x258), *(u8 *)(arg0 + 0x174) << 8);
    if (third != 0) {
        sz2 = 0x25C;
        t = sub_08036DBC(sz2 - 0x80);
        *(s32 *)(arg0 + sz2) = sub_0802F9DC(t, (s32)D_0829E628, e8, (*in)->f28, (Byte1){(*in)->f29});
    } else {
        *(s32 *)(arg0 + 0x25C) = third;
    }
    r = sub_0801DE48(arg0);
    *(s32 *)(arg0 + 0x260) = *(s32 *)r;
    *(s32 *)(arg0 + 0x264) = *(s32 *)((u8 *)r + 4);
    sub_0801D59C(arg0);
    spC = D_0805E314;
    sub_0800032C(*(s32 *)(arg0 + 0x1BC), &spC);
    *(s32 *)(arg0 + 0x2F8) = 0;
    *(s32 *)(arg0 + 0x2FC) = 0;
    return arg0;
}
