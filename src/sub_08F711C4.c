extern u32 gMpLabelFont;
extern u32 D_030025A4;
void sub_08F747B8(void *, s32);

void sub_08F711C4(u8 *o, u8 v) {
    *(u8 *)(o + 0x129) = v;
    if (v != 0) sub_08F747B8(o, (s32)&gMpLabelFont);
    else sub_08F747B8(o, (s32)&D_030025A4);
}
