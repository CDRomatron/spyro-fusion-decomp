#define W(e,o) (*(s32 *)((u8 *)(e)+(o)))
#define P(e,o) (*(u8 **)((u8 *)(e)+(o)))
#define B(e,o) (*(u8 *)((u8 *)(e)+(o)))

void sub_0800027C(void *, s32, void *);
void sub_08034D60(s32);
void *sub_08036DBC(s32);
void *sub_08002490(s32, s32, s32, s32);
void *sub_08012A9C(void *);
s32 sub_080131AC(u8 *);
s32 sub_08013224(u8 *);
s32 sub_0801331C(u8 *);
s32 sub_080144C0(s32);
s32 sub_08014848(s32);
s32 sub_08014964(s32);
s32 sub_080149CC(s32);
void sub_08014BD4(s32, s32);
s32 sub_08014C8C(s32, s32);
void *sub_08014D2C(void);
void sub_08014DA4(s32, s32);
s32 sub_08014DFC(s32);
s32 sub_08014E08(s32);
s32 sub_08014E0C(s32);
void *sub_08014F20(void);
s32 sub_08017A94(s32);
s32 sub_08018F98(s32);
s32 sub_080191F4(s32);
void *sub_0801A3AC(s32, s32, s32, void *, s32, s32, s32);
s32 sub_080226D4(u8 *, s32);
s32 sub_08029C8C(void);
void sub_08029904(s32, s32);
void sub_08034DB8(s32);
extern u8 D_0805DD54[];
extern u8 D_0805DD60[];
extern u8 D_0805DD6C[];

void sub_08012C78(u8 *o) {
    u8 *r5;
    u8 *r8;
    void *v;
    s32 t, t6, t5, a, b;
    u8 *p;

    if (sub_08014DFC((s32)sub_08014F20()) == 0 && (sub_08013224(o) << 24) != 0) return;
    if ((sub_08014C8C((s32)sub_08014F20(), 4) << 24) == 0 && sub_08014E0C((s32)sub_08014F20()) == 4)
        sub_0801331C(o);
    sub_080131AC(o);
    sub_080144C0((s32)sub_08014F20());
    sub_08034D60(8);

    p = P(o, 0x10);
    if (p != NULL) {
        u8 *obj = P(p, 0);
        sub_0800027C(p + *(s16 *)(obj + 8), 3, P(obj, 0xC));
        P(o, 0x10) = NULL;
    }
    p = P(o, 0xC);
    if (p != NULL) {
        u8 *obj = P(p, 0);
        sub_0800027C(p + *(s16 *)(obj + 8), 3, P(obj, 0xC));
        P(o, 0xC) = NULL;
    }

    r5 = NULL;
    sub_08014F20();
    r8 = (u8 *)sub_08014D2C();
    if (B(o, 0x20) != 0) {
        P(o, 0xC) = (u8 *)sub_0801A3AC((s32)sub_08036DBC(0x3C), 0x080D86B0, 0x08012A9D, r8, (s32)D_0805DD54, (s32)D_0805DD60, (s32)D_0805DD6C);
        W(o, 4) = 0x15;
    } else {
        if (W(r8, 8) == 0) {
            t = (s32)sub_08014F20();
            sub_08014BD4(t, sub_08014E08((s32)sub_08014F20()));
            if ((sub_080149CC((s32)sub_08014F20()) << 24) != 0) {
                t6 = sub_08014E08((s32)sub_08014F20());
                t5 = sub_08014964((s32)sub_08014F20());
                sub_08014DA4((s32)sub_08014F20(), 1);
                sub_08014F20();
                v = sub_08014D2C();
                r5 = (u8 *)sub_08002490((s32)sub_08036DBC(0x50), W((u8 *)v, 4), t6, t5);
                goto have_r5;
            }
        }
        r5 = (u8 *)sub_08012A9C(r8);
    }
have_r5:
    if (r5 != 0) {
        if (sub_08014DFC((s32)sub_08014F20()) == 0) {
            a = sub_08014848((s32)sub_08014F20());
            b = sub_080191F4(a);
            sub_08018F98(sub_080226D4((u8 *)b, (s32)sub_08014F20()));
        }
        {
            u8 *obj = P(r5, 0);
            sub_0800027C(r5 + *(s16 *)(obj + 0x30), 0, P(obj, 0x34));
        }
        sub_08017A94(0x02006C04);
        P(o, 0xC) = r5;
        W(o, 4) = 0x15;
        switch (W(r8, 8)) {
        case 0x16:
        case 0x17:
            W(o, 4) = 5;
            break;
        }
        t = W(r8, 0x10);
        if (t != 0) {
            s32 tmp = sub_08029C8C();
            sub_08029904(tmp, t);
        }
    }
    sub_08034DB8(8);
}
