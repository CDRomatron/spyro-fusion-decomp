s32 sub_08011524(s32);
void sub_0801200C(s32, s32);
void sub_08012044(s32 o, s32 a) { sub_0801200C(o, sub_08011524(a)); }

s32 sub_08011F28(s32);
void sub_080123A0(s32, s32);
void sub_0800DB58(s32, s32);
void sub_0801200C(s32 a, s32 b) {
    sub_080123A0(sub_08011F28(b), a);
    sub_0800DB58(a, b);
}

extern s32 D_020069F4;
void sub_0801232C(s32);
void sub_080120D0(void) { sub_0801232C(*(s32 *)((u8 *)D_020069F4 + 0x28)); }

void sub_080120E4(void) { sub_0801232C(*(s32 *)((u8 *)D_020069F4 + 4)); }

void sub_080113A8(s32, s32);
void sub_080120F8(void) {
    s32 p = D_020069F4;
    if (p != 0) sub_080113A8(p, 3);
    D_020069F4 = 0;
}

void *sub_08036DBC(s32);
s32 sub_080112E8(void);
void sub_08012114(void) {
    sub_08036DBC(0x34);
    D_020069F4 = sub_080112E8();
}
