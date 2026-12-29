extern u32 gMpIwramLabelFont;
extern u32 D_030022EC;
void sub_08F96B80(void *, s32);

void sub_08F934F4(u8 *o, u8 v) {
    *(u8 *)(o + 0x129) = v;
    if (v != 0) sub_08F96B80(o, (s32)&gMpIwramLabelFont);
    else sub_08F96B80(o, (s32)&D_030022EC);
}
