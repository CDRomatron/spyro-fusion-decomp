extern void sub_0801D3C8(u8 *, s32, u8);
void sub_0801D438(void *, s32);
void *findObjectStateEntry(void *, s32);
extern u8 D_080E8678[];
void sub_0801D5FC(u8 *o) {
    sub_0801D438(o, 5);
    *(s32 *)(o + 0x254) = *(s32 *)((u8 *)findObjectStateEntry(o, 5) + 0x24);
    if (*(s32 *)(o + 0x254) == (s32)&D_080E8678) *(s32 *)(o + 0x254) = 0;
    sub_0801D3C8(o, 5, 0);
    *(s32 *)(o + 0x1E4) = 4;
}
void sub_0801D63C(u8 *o) {
    sub_0801D438(o, 4);
    *(s32 *)(o + 0x254) = *(s32 *)((u8 *)findObjectStateEntry(o, 4) + 0x24);
    if (*(s32 *)(o + 0x254) == (s32)&D_080E8678) *(s32 *)(o + 0x254) = 0;
    *(s32 *)(o + 0x1E4) = 3;
}
void sub_0801D674(u8 *o) {
    *(s32 *)(o + 0x1F4) = 0;
    sub_0801D438(o, 3);
    *(s32 *)(o + 0x254) = *(s32 *)((u8 *)findObjectStateEntry(o, 3) + 0x24);
    if (*(s32 *)(o + 0x254) == (s32)&D_080E8678) *(s32 *)(o + 0x254) = 0;
    sub_0801D3C8(o, 3, 0);
    *(s32 *)(o + 0x1E4) = 2;
}

typedef struct { s32 a, b, c; } Tri;
Tri *sub_0801D318(void);
void sub_0801D5B4(u8 *o) {
    *(Tri *)(o + 0x1A0) = *sub_0801D318();
    sub_0801D438(o, 6);
    *(s32 *)(o + 0x254) = *(s32 *)((u8 *)findObjectStateEntry(o, 6) + 0x24);
    if (*(s32 *)(o + 0x254) == (s32)&D_080E8678) *(s32 *)(o + 0x254) = 0;
    *(s32 *)(o + 0x1E4) = 5;
}
