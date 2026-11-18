extern s32 sub_0802D69C();
extern void sub_0802D6F8(void *);
extern u8 D_02006C04[];
extern void sub_08005C14(void);
extern void sub_08005D40(void *);
extern void sub_08005E28(void);
extern s32 sub_08005F1C(s32);
extern void sub_08005F14(s32, s32);
extern void sub_08007130(s32);
extern void sub_08005E7C(void);
extern void sub_08005F18(s32, s32);

void sub_0802D770(u8 *o) {
    if ((sub_0802D69C() << 0x18) != 0) {
        s32 x = *(s32 *)(o + 0x10);
        if ((x & 1) || (D_02006C04[4] & 1)) {
            *(s32 *)(o + 8) = *(s32 *)(o + 8) - 1;
        }
        *(s32 *)(o + 0x10) = x + 1;
        if (*(s32 *)(o + 8) + *(s32 *)(o + 0xC) < 0) {
            sub_0802D6F8(o);
        }
    }
}

void sub_0802D86C(void *o) {
    sub_08005C14();
    {
        s32 v = *(s32 *)((u8 *)o + 0x68);
        if (v <= 4 && v >= 3) sub_08005D40(o);
    }
}

void sub_0802D888(void) {
    s32 v;
    sub_08005E28();
    v = sub_08005F1C(0x02006924);
    sub_08005F14(0x02006924, (v + (v >> 0x1F)) >> 1);
    sub_08007130(0);
}

void *sub_0802D8B0(void *o) {
    sub_08005E7C();
    *(void **)o = (void *)0x020059F0;
    *(s32 *)((u8 *)o + 0x70) = 0x1E;
    sub_08005F18(0x02006924, 0x800);
    return o;
}
