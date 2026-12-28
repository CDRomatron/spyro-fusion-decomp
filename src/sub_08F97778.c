extern void _call_via_r4_08F8F290(void);
void _call_via_r4(void) __attribute__((alias("_call_via_r4_08F8F290")));

typedef struct { s32 a; u8 *b; s32 c; } Ctx;
typedef struct { u8 pad[4]; u32 a; u8 pad8[6]; u16 b; } __attribute__((packed)) Hdr;
extern Hdr D_020000C8;
extern u8 D_0200A9F9[];
extern u8 D_0200F01C[];
extern u8 D_030006FC[];
extern u8 D_03001434[];
extern u8 D_03001A50[];
extern u8 D_030020EC[];
extern u32 D_030006F8;
void D_0200AA29(Ctx *);
void sub_08F9A838(void);
void sub_08F8DCF4(void);
void sub_08F8EF2C(void);
void sub_08F95D6C(void);
void sub_08F972A4(s32);
void sub_08F972CC(void);
void sub_08F972BC(void);
void sub_08F97388(void);
void sub_08F97294(void);
void sub_08F8F228(u32);
void sub_08F97A50(s32, s32);
void sub_08F936CC(u8 *);
void sub_08F98180(s32);
s32 sub_08F8E138(void);
void sub_08F937A8(u8 *, s32, s32);
s32 sub_08F8D024(void);
void sub_08F9AC88(void *, s32, s32);
void sub_08F9AC28(void *, void *, s32);
void sub_08F8DB14(void *, void *, Ctx *, void (*)(Ctx *), Ctx *);
s32 sub_08F925F4(void *);
void sub_08F8DEB0(void);
void sub_08F8F1A4(void *);
void sub_08F97924(void);
void sub_08F9769C(Ctx *);
s32 sub_08F6B5C4(void);
void sub_08F937CC(u8 *);
void sub_08F9793C(void);
void sub_08F937F0(u8 *);
void sub_08F97944(void);
void sub_08F8EEC0(void);
void sub_08F8DDEC(void);
void sub_08F8EFFC(void *);
void sub_08F9795C(void);
void sub_08F93888(void);
s32 sub_08F97758(void);
void sub_08F8DA88(void);
void sub_08F936F8(u8 *, s32);
void sub_08F95D7C(void);
void sub_08F8EEF0(void);
void sub_08F8DCCC(void);

s32 sub_08F97778(void)
{
    u8 sp4[0x18];
    Ctx ctx;
    Ctx tmp;
    Ctx *pc;
    Ctx *pt;

    sub_08F9A838();
    sub_08F8DCF4();
    sub_08F8EF2C();
    sub_08F95D6C();
    sub_08F972A4(0);
    sub_08F972CC();
    sub_08F972BC();
    sub_08F97388();
    sub_08F97294();
    sub_08F8F228(D_020000C8.a);
    D_030006F8 = D_020000C8.b;
    sub_08F97A50(4, 0x40);
    sub_08F936CC(sp4);
    sub_08F98180(4);
    sub_08F937A8(sp4, sub_08F8E138(), 1);
    sub_08F98180(8);
    sub_08F937A8(sp4, sub_08F8D024(), 1);
    pc = &ctx;
    pt = &tmp;
    sub_08F9AC88(pt, 0, sizeof(Ctx));
    *(u8 **)((u8 *)&tmp + 4) = sp4;
    sub_08F9AC28(pc, pt, sizeof(Ctx));
    sub_08F8DB14(D_0200F01C, D_0200A9F9, pc, D_0200AA29, pc);
    D_0200AA29(pc);
    while ((sub_08F925F4(D_030020EC) << 24) != 0 || (sub_08F97758() << 24) == 0) {
        sub_08F8DEB0();
        sub_08F8F1A4(D_03001A50);
        sub_08F8F1A4(D_03001434);
        sub_08F97924();
        if (D_030006FC[0] != 0)
            sub_08F9769C(pc);
        if ((D_08F8D3F0() << 24) != 0) {
            sub_08F937CC(sp4);
            sub_08F9793C();
        }
        sub_08F937F0(sp4);
        sub_08F97944();
        sub_08F8EEC0();
        sub_08F8DDEC();
        sub_08F8EFFC(D_03001A50);
        sub_08F8EFFC(D_03001434);
        sub_08F9795C();
        sub_08F93888();
    }
    sub_08F8DA88();
    sub_08F936F8(sp4, 2);
    sub_08F95D7C();
    sub_08F8EEF0();
    sub_08F8DCCC();
    while ((sub_08F925F4(D_030020EC) << 24) == 0)
        ;
    return 0;
}
