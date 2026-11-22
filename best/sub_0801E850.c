typedef struct { s32 a, b, c; } Tri;
typedef struct { u8 pad[0x28]; u8 f28, f29; } Inner;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 b0; u8 p0[3]; u8 b1; u8 p1[3]; u8 b2; u8 p2[3]; } Bytes;
extern void sub_0801C5A0(void *);
extern void sub_0801FA90(void *, Tri *);
extern s8 sub_08014908(void);
extern s32 sub_08014904(void);
extern s32 sub_08014F20(void);
extern void sub_0801D3A0(void *, s32);
extern s32 sub_08036DBC(s32);
extern s32 sub_0802A318(s32, void *, void *, u8, Byte1);
extern s32 sub_0801D3AC(void *);
extern void sub_0802A240(s32, s32);
extern void sub_0802A234(s32, s32);
extern void sub_0802A218(s32, s32);
extern s32 sub_0800BC64(void);
extern void sub_0802B1D4(void *, void *);
extern void *D_02003E28;
extern void *D_02006950;
extern Tri D_0805E338;
extern u8 D_082D1C34[];
extern u8 D_082D1C4C[];
void *sub_0801E850(u8 *arg0, s32 a1, s32 a2, s32 a3, Byte1 arg4, Byte1 arg5) {
    Bytes bb;
    Tri spC;
    s32 t, v;
    Inner *in;
    u8 *p;
    u8 *e = arg0 + 0x1C0;
    *(volatile u8 *)&bb.b0 = arg4.b;
    *(volatile u8 *)&bb.b1 = arg5.b;
    *(volatile u8 *)&bb.b2 = 1;
    sub_0801C5A0(arg0);
    *(void **)(arg0 + 0) = &D_02003E28;
    *(s32 *)(arg0 + 0x268) = 0;
    *(s32 *)(arg0 + 0x26C) = 0;
    *(s32 *)(arg0 + 0x270) = 0;
    *(u8 *)(arg0 + 0x278) = 0;
    *(u8 *)(arg0 + 0x279) = 0;
    spC = D_0805E338;
    sub_0801FA90(arg0, &spC);
    sub_08014F20();
    if (sub_08014908() != 0) {
        sub_08014F20();
        sub_0801D3A0(arg0, sub_08014904());
    } else {
        sub_0801D3A0(arg0, 4);
    }
    t = sub_08036DBC(0x1F8);
    in = *(Inner **)e;
    v = sub_0802A318(t, D_082D1C34, arg0 + 0x178, in->f28, (Byte1){in->f29});
    *(s32 *)(arg0 + 0x258) = v;
    sub_0802A240(v, sub_0801D3AC(arg0));
    p = arg0 + 0x170;
    sub_0802A234(*(s32 *)(arg0 + 0x258), *(u8 *)(p + 5) << 8);
    sub_0802A218(*(s32 *)(arg0 + 0x258), *(u8 *)(p + 4) << 8);
    sub_08036DBC(0x34);
    *(s32 *)(arg0 + 0x274) = sub_0800BC64();
    if (*(u8 *)(*(void **)&D_02006950 + 6) != 0) {
        sub_0802B1D4(*(void **)e, D_082D1C4C);
    }
    *(s32 *)(arg0 + 0x27C) = -1;
    return arg0;
}
