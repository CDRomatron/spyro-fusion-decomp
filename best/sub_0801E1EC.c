void func_0802B0DC(s32, s32, s32);
void sub_0801D63C(void *);
void sub_0801D5FC(void *);
void sub_0801D6C0(void *);
s32 sub_0801E2D0(void);

void sub_0801E280(u8 *arg0) {
    s32 zero = 0;
    u32 *base = (u32 *)(arg0 + 0x268);
    u32 *b2 = base;
    if (base[0] != 0 && ((*(u8 *)(base[0] + 0x15C)) << 0x1F) != 0) {
        base[0] = zero;
    }
    if (b2[1] != 0 && ((*(u8 *)(b2[1] + 0x15C)) << 0x1F) != 0) {
        b2[1] = zero;
    }
    if (b2[2] != 0 && ((*(u8 *)(b2[2] + 0x15C)) << 0x1F) != 0) {
        b2[2] = zero;
    }
}

void sub_0801E218(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x25C);
    if (p != NULL) {
        func_0802B0DC(*(s32 *)(p + 0x1C0), 0x0829E5C8, 0);
    }
    sub_0801D63C(arg0);
}

void sub_0801E1EC(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x25C);
    if (p != NULL) {
        func_0802B0DC(*(s32 *)(p + 0x1C0), 0x0829E5E0, 0);
    }
    sub_0801D5FC(arg0);
}

void sub_0801E34C(u8 *arg0) {
    if ((sub_0801E2D0() << 0x18) != 0) {
        u8 *p = *(u8 **)(arg0 + 0x25C);
        if (p != NULL) {
            func_0802B0DC(*(s32 *)(p + 0x1C0), 0x0829E5F8, 0);
        }
        sub_0801D6C0(arg0);
    }
}
