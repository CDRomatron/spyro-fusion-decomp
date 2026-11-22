#define B(e,o) (*(u8 *)((u8 *)(e)+(o)))
#define W(e,o) (*(s32 *)((u8 *)(e)+(o)))
#define P(e,o) (*(u8 **)((u8 *)(e)+(o)))
#define H(e,o) (*(s16 *)((u8 *)(e)+(o)))
typedef struct { s32 a0; u8 p4[4]; s32 a8; u8 pC[8]; s32 a14; u8 p18[8]; s32 a20; s32 a24; s32 a28; } Stack;

void _call_via_r1(void *, void *);
s32 sub_08031578(s32);
void sub_0803BC14(void *, void *, s32);
void sub_0803BCFC(void *, s32, s32);
s32 sub_0800023C(s32, u8 *, s32);
void sub_0802D18C(u8 *, void *);
void sub_08011E2C(void);
s32 sub_080149B0(s32, s32);
void sub_080149BC(s32, s32);
s32 *sub_08014CCC(s32, s32, s32);
void *sub_08014E00(void);
void *sub_08014F20(void);
void sub_08015AB4(u8 *);
void sub_08015BD8(u8 *);
void sub_08015C08(u8 *);
void sub_0801B5F8(void *);
void sub_0801D234(void);
s32 sub_0801D3AC(void);
void *sub_08032E98(s32);

static inline void CallFld(u8 *base) {
    u8 *obj = P(base, 0);
    _call_via_r1(base + H(obj, 0x10), (void *)W(obj, 0x14));
}

void sub_08015420(u8 *o) {
    volatile Stack sp;
    s32 t;
    s32 *cnt;
    void *p8, *p20, *p14;

    if (B(o, 0x68) == 0) return;
    if (W(o, 0x44) != 0x23) {
        sub_08014F20();
        sub_0800023C((s32)sub_08014E00(), (u8 *)&sp.a0, 0xA);
        sub_0802D18C(P(o, 0x28), (void *)&sp.a0);
        if (W(o, 0x3C) != 0) {
            t = sub_0801D3AC();
            if (t != W(o, 0x6C)) {
                W(o, 0x6C) = t;
                sub_08015AB4(o);
            }
        }
        sub_08015BD8(o);
        CallFld(P(o, 0x18));
        CallFld(P(o, 0x1C));
        CallFld(P(o, 0x28));
    }
    if (W(o, 0x48) != 0x2D) sub_08015C08(o);
    if (B(o, 0x58) != 0) {
        CallFld(P(o, 0x38));
        CallFld(P(o, 0x2C));
        if (P(o, 0x30) != NULL) {
            CallFld(P(o, 0x30));
            CallFld(P(o, 0x34));
        }
        cnt = (s32 *)((u8 *)o + 0x54);
        if (*cnt > 0) {
            (*cnt)--;
            sub_0802D18C(P(o, 0x38), sub_08032E98(0x080D2718));
            if ((sub_080149B0((s32)sub_08014F20(), 3) << 0x18) == 0) {
                sub_080149BC((s32)sub_08014F20(), 3);
                p8 = (void *)&sp.a8;
                p20 = (void *)&sp.a20;
                sub_0803BCFC(p20, 0, 0xC);
                sp.a24 = 5;
                sp.a28 = sub_08031578(1);
                p14 = (void *)&sp.a14;
                sub_0803BC14(p14, p20, 0xC);
                sub_0803BC14(p8, p14, 0xC);
                sub_0801B5F8(p8);
            }
        } else {
            sub_0802D18C(P(o, 0x38), sub_08032E98((s32)*sub_08014CCC((s32)sub_08014F20(), W(o, 0x5C), W(o, 0x60))));
        }
    }
    if (P(o, 0x40) != NULL) {
        CallFld(P(o, 0x40));
        if (W(P(o, 0x40), 0x10) == 0) {
            sub_08011E2C();
            sub_0801D234();
        }
    }
    if (P(o, 0x24) != NULL) CallFld(P(o, 0x24));
    if (P(o, 0x20) != NULL) CallFld(P(o, 0x20));
}
