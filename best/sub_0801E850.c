typedef struct { s32 a, b, c; } Tri;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 pad[0x28]; u8 f28; Byte1 f29; } Inner;
typedef struct { u8 pad[4]; u8 b4, b5; } Pair170;
extern void sub_0801C5A0(void *, s32, s32, s32, Byte1, Byte1, Byte1);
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
extern s32 sub_0800BC64(s32);
extern void sub_0802B1D4(void *, void *);
extern void *D_02003E28;
extern u8 *D_02006950;
extern Tri D_0805E338;
extern u8 D_082D1C34[];
extern u8 D_082D1C4C[];
static inline void Init(void *o, s32 a1, s32 a2, s32 a3, u8 b4, u8 b5) {
    sub_0801C5A0(o, a1, a2, a3, (Byte1){b4}, (Byte1){b5}, (Byte1){1});
}
void *sub_0801E850(u8 *arg0, s32 a1, s32 a2, s32 a3, Byte1 arg4, Byte1 arg5)
{
    Tri spC;
    s32 *pv;
    s32 *pw;
    s32 t;
    void *a2p;
    Inner **pe;
    Inner *in;
    u8 *lit;
    Init(arg0, a1, a2, a3, arg4.b, arg5.b);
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
    pv = (s32 *)(arg0 + 0x258);
    t = sub_08036DBC(0x1F8);
    a2p = arg0 + 0x178;
    pe = (Inner **)(arg0 + 0x1C0);
    in = *pe;
    {
        u8 b28 = in->f28;
        Byte1 b29 = in->f29;
        *pv = sub_0802A318(t, D_082D1C34, a2p, b28, b29);
    }
    sub_0802A240(*pv, sub_0801D3AC(arg0));
    sub_0802A234(*pv, ((Pair170 *)(arg0 + 0x170))->b5 << 8);
    sub_0802A218(*pv, ((Pair170 *)(arg0 + 0x170))->b4 << 8);
    pw = (s32 *)(arg0 + 0x274);
    *pw = sub_0800BC64(sub_08036DBC(0x34));
    if (D_02006950[6] != 0) {
        sub_0802B1D4(*pe, D_082D1C4C);
    }
    *(s32 *)(arg0 + 0x27C) = -1;
    (void)lit;
    return arg0;
}
