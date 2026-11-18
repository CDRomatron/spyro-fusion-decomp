void sub_0802B0D4(void);
void sub_0802B0D0(void);
void sub_0802B0D8(void);
void sub_0802B0C0(void *, u8);

void sub_08016234(u8 *o, s32 v) {
    u8 *p;
    s32 t;
    s32 x;
    sub_0802B0D4();
    p = o + 0x35;
    t = (v & 3) << 2;
    x = *p;
    *p = (u8)((x & -0xD) | t);
}

void sub_08016214(u8 *o, s32 v) {
    u8 *p;
    s32 t;
    s32 x;
    sub_0802B0D0();
    p = o + 0x39;
    t = (v & 3) << 2;
    x = *p;
    *p = (u8)((x & -0xD) | t);
}

void sub_08016254(u8 *o, s32 v) {
    u8 *p;
    s32 t;
    s32 x;
    sub_0802B0D8();
    p = o + 0x35;
    t = (v & 1) << 5;
    x = *p;
    *p = (u8)((x & -0x21) | t);
}

void sub_08016274(u8 *o, u8 v) {
    u8 *p;
    s32 t;
    s32 x;
    sub_0802B0C0(o, v);
    p = o + 0x37;
    t = (v & 1) << 5;
    x = *p;
    *p = (u8)((x & -0x21) | t);
}
