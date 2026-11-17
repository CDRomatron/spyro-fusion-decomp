void sub_0802B1B0(void *, s32);
void sub_0802B0DC(void *, s32, s32);
void sub_0802B00C(void *, s32);
void sub_0802FB48(void *);
void sub_08000278(void *, s32);
s32 sub_08005EDC(s32, u8);
s32 sub_08005F04(s32);
void sub_0801719C(void *);

void sub_080170E0(u8 *arg0) {
    s32 r6;
    u8 **r4;
    s32 v;
    u8 *g;

    if (sub_08005F04(0x02006924) != *(s32 *)(arg0 + 0x1DC)) {
        r6 = sub_08005F04(0x02006924);
        if (r6 == 1) {
            r4 = (u8 **)(arg0 + 0x1C0);
            sub_0802B1B0(*r4, 0);
            sub_0802B0DC(*r4, 0x082A1F38, 0);
            sub_0802B00C(*r4, 2);
        }
        *(s32 *)(arg0 + 0x1DC) = r6;
    }
    v = *(s32 *)(arg0 + 0x1DC);
    if (v > 4) {
        goto end;
    }
    if (v < 3) {
        goto end;
    }
    r4 = (u8 **)(arg0 + 0x1C0);
    if (*(s32 *)(*r4 + 0xC) > 0x22) {
        u8 *o = *(u8 **)(arg0 + 0x1E0);
        u8 *p = *(u8 **)o;
        sub_08000278(o + *(s16 *)(p + 0x10), *(s32 *)(p + 0x14));
        g = (u8 *)0x02006C04;
        if (2 & g[0xC]) {
            sub_0801719C(arg0);
        }
    }
    r4 = (u8 **)*r4;
    sub_0802B1B0(r4, sub_08005EDC(0x02006924, *(u8 *)(*(u8 **)(*r4 + 8) + 0x15)));
end:
    sub_0802FB48(arg0);
}
