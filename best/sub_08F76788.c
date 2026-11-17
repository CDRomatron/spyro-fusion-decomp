#define GP (*(u8**)0x030031B4)
#define U16A(p,o) (*(u16*)((u8*)(p)+(o)))
#define U32A(p,o) (*(u32*)((u8*)(p)+(o)))
#define PTRA(p,o) (*(u8**)((u8*)(p)+(o)))

extern s16 _08F6D43C(s32, s32);
extern s32 sub_08F76188(s32, s32);
extern void sub_08F76534(void *);
extern void sub_08F7661C(void);
extern void sub_08F766D0(void);
extern void sub_08F78350(s32);
extern void sub_08F78774(s32 *, s8 *, s32);

static inline u16 Snap(u16 v) {
    u16 *p = (u16 *)0x02020544;
    u32 i;
    for (i = 0; i <= 12; i++) {
        if (p[0] >= v) return p[0];
        p += 2;
    }
    return ((u16 *)0x02020544)[24];
}

s32 sub_08F76788(u8 *a) {
    u8 *t;
    u8 *g;
    u32 r4;
    u32 v;
    u32 k;
    s32 sp0;

    GP = PTRA(a, 0);
    if (PTRA(a, 0x30) == 0) {
        PTRA(a, 0x30) = (u8 *)0x02020578;
    }
    r4 = U32A(a, 0x2C);
    if (r4 == 0) {
        U16A(a, 0x10) = 0;
    }
    t = PTRA(a, 0x30);
    if (U16A(a, 8) == 0xFFFF) {
        U16A(a, 8) = U16A(t, 0x18);
    }
    if (U16A(a, 0xA) == 0xFFFF && r4 != 0) {
        v = U16A(t, 0x1A);
        if (v == 0) v = U16A(a, 8);
        U16A(a, 0xA) = v;
    }
    if (U16A(a, 0x10) == 0xFFFF) {
        U16A(a, 0x10) = t[0x1C];
    }
    if (U16A(a, 0x12) == 0xFFFF) {
        U16A(a, 0x12) = 0xFF;
    }
    U16A(a, 8) = Snap(U16A(a, 8));
    if (r4 != 0) {
        U16A(a, 0xA) = Snap(U16A(a, 0xA));
    } else {
        U16A(a, 0xA) = U16A(a, 8);
    }
    if (t == (u8 *)0x02020578) {
        U16A(a, 8) = U16A(a, 0xA);
    }
    if (U16A(a, 0xA) != U16A(a, 8) && (0x22 & U16A(a, 0xE))) {
        return 0;
    }
    g = GP;
    U32A(g, 0x80) = (u32)(a + U16A(a, 0x10) + 0x8C);
    U32A(g, 0x84) = (u32)(U32A(a, 4) - 0x8C - U16A(a, 0x10));
    U32A(g, 0x00) = 0x47415833;
    U32A(g, 0x04) = (u32)a;
    U32A(g, 0x54) = 0;
    U32A(g, 0x20) = 0;
    U32A(g, 0x5C) = 0;
    GP[0x5A] = 0;
    GP[0x5B] = 0;
    GP[0x5D] = 1;
    U32A(GP, 0x44) = 0;
    U32A(GP, 0x40) = 0;
    (void)k;
    (void)sp0;
    return 1;
}
