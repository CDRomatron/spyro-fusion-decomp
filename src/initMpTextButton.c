s32 getMpString(s32);
void initMpTextLabel(void *, s32, s32, s32);
extern u8 D_03000BDC[], gMpLabelFont[];
void *initMpTextButton(void *o, u8 *src, s32 arg2) {
    initMpTextLabel(o, getMpString(*(s32 *)src), arg2, (s32)&gMpLabelFont);
    *(s32 *)o = (s32)&D_03000BDC;
    {
        u8 *p = (u8 *)o + 0x128;
        s32 zero = 0;
        *p = zero;
        *(u8 *)((u8 *)o + 0x129) = 1;
        *(s32 *)((u8 *)o + 0x12C) = *(s32 *)(src + 4);
        *(s32 *)((u8 *)o + 0x130) = zero;
    }
    return o;
}

void initMpTextLabel(void *, s32, s32, s32);
void *sub_08F710C8(void *o, s32 a1, s32 a2, s32 a3) {
    initMpTextLabel(o, a1, a2, (s32)&gMpLabelFont);
    *(s32 *)o = (s32)&D_03000BDC;
    *(u8 *)((u8 *)o + 0x128) = 0;
    *(u8 *)((u8 *)o + 0x129) = 1;
    *(s32 *)((u8 *)o + 0x12C) = a3;
    return o;
}

void sub_08F74C90(void *);
void sub_08F71394(u8 *o) {
    if (*(s32 *)(o + 0x5C) != 0) sub_08F74C90(o);
}

void sub_08F76150();
void sub_08F76140(void *);
extern u8 D_03000C84[], D_03000744[];
void sub_08F7144C(u8 *o, s32 flags) {
    *(s32 *)o = (s32)&D_03000C84;
    if (*(s32 *)(o + 4)) sub_08F76150();
    *(s32 *)o = (s32)&D_03000744;
    if (flags & 1) sub_08F76140(o);
}
