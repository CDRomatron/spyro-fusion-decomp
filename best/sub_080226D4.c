#define W(e,o) (*(s32 *)((u8 *)(e)+(o)))
#define B(e,o) (*(u8 *)((u8 *)(e)+(o)))

void *sub_08014F20(void);
s32 sub_08014DFC(s32);
s32 sub_08014E0C(s32);
s32 sub_08014E08(s32);
s32 sub_08014BD0(s32);
s32 sub_08014E00(s32);
void sub_08022AF8(u8 *, s32);
s8 sub_080149B0(s32, s32);
s8 sub_0801498C(s32, s32, s32);
s8 sub_08014970(s32, s32);
void sub_08001E48(u8 *, u8 *, s32);
s32 sub_08014BC8(s32);
void sub_0800721C(s32, u8 *, s32);
void sub_08022A20(u8 *);

void sub_080226D4(u8 *o, s32 a) {
    u8 *r4, *r5, *r9, *r8, *pc;
    u8 *sp0, *sp4;

    if (sub_08014DFC((s32)sub_08014F20()) == 0) {
        W(o, 4) = sub_08014E0C(a);
        W(o, 8) = sub_08014E08(a);
    }
    W(o, 0xC) = sub_08014BD0(a);
    W(o, 0x10) = sub_08014E00(a);
    if (sub_08014DFC(a) == 0) sub_08022AF8(o, a);

    r4 = o + 0x28;
    r5 = o + 0x30;
    r9 = o + 0x31;
    r8 = o + 0x3A;
    pc = (u8 *)a + 0xC;
    sp4 = o + 0x40;
    sp0 = o + 0x58;

    B(r4, 0) = sub_080149B0(a, 0);
    B(o, 0x29) = sub_080149B0(a, 1);
    B(o, 0x2A) = sub_080149B0(a, 2);
    B(o, 0x2B) = sub_080149B0(a, 3);
    B(o, 0x2C) = sub_080149B0(a, 4);
    B(o, 0x2D) = sub_080149B0(a, 5);
    B(o, 0x2E) = sub_080149B0(a, 6);
    B(o, 0x2F) = sub_080149B0(a, 7);
    B(r5, 0) = sub_0801498C(a, 0, 0);
    B(r9, 0) = sub_0801498C(a, 0, 1);
    r5 += 3;
    r4 += 0xA;
    B(r4, 0) = sub_0801498C(a, 1, 0);
    B(r5, 0) = sub_0801498C(a, 1, 1);
    r5 += 2;
    r4 += 2;
    B(r4, 0) = sub_0801498C(a, 2, 0);
    B(r5, 0) = sub_0801498C(a, 2, 1);
    r5 += 2;
    r4 += 2;
    B(r4, 0) = sub_0801498C(a, 3, 0);
    B(r5, 0) = sub_0801498C(a, 3, 1);
    r5 += 2;
    r4 += 2;
    B(r4, 0) = sub_0801498C(a, 4, 0);
    B(r5, 0) = sub_0801498C(a, 4, 1);
    B(r8, 0) = sub_08014970(a, 0);
    B(r5, 2) = sub_08014970(a, 1);

    sub_08001E48(pc, sp4, 6);
    sub_0800721C(sub_08014BC8(a), sp0, 0xE);
    sub_08022A20(o);
    W(o, 0) = 0xC0DE611D;
}
