extern u8 D_02004FB8[];
void sub_080304D0(s32 *, s32);
void sub_0802A308(s32 *a, s32 b) { *a = (s32)D_02004FB8; sub_080304D0(a, b); }

extern u8 gButtonPromptFont[];
extern u8 D_0805F188[];
extern u8 D_0805F1A0[];
extern u8 gBaseObjectVtable[];
void formatString(void *, void *, s32);
void initPrefixedTextLabel(void *, void *, void *, void *, void *);
void drawTextLabel(void *);
typedef struct { u8 b[0x128]; } Big;
typedef struct { s32 w[4]; } Quad;
void sub_0802AE98(u8 *arg0) {
    u8 sp4[0x10];
    Quad sp14;
    Big sp2C;
    formatString(sp4, D_0805F1A0, *(s32 *)(arg0 + 0x80));
    sp14.w[0] = 0x30; sp14.w[1] = 0x40; sp14.w[2] = 0xF0; sp14.w[3] = 0xA0;
    initPrefixedTextLabel(&sp2C, sp4, &sp14, gButtonPromptFont, D_0805F188);
    drawTextLabel(&sp2C);
    *(u32 *)&sp2C = (u32)gBaseObjectVtable;
}

extern u8 D_02005080[];
void sub_0800B124(s32, s32);
void sub_0800C54C(void *, s32);
void sub_0802AF64(u8 *arg0, s32 arg1) {
    s32 v;
    *(u32 *)arg0 = (u32)D_02005080;
    v = *(s32 *)(arg0 + 0x34);
    if (v != 0) sub_0800B124(v, 3);
    sub_0800C54C(arg0, arg1);
}

s32 sub_0802B1DC(void **arg1, s32 arg2) {
    void *a0 = arg1[0];
    u8 *a4 = (u8 *)arg1[1];
    return (*(u16 *)(a4 + arg2 * 2) * 0x2C) + *(s32 *)((u8 *)a0 + 4);
}
