extern void sub_0801D3C8(u8 *, s32, u8);
void sub_0801D438(void *, s32);
void sub_0801D9AC(void *, s32);

void sub_0801FCF4(u8 *o) {
    s32 v;
    sub_0801D438(o, 0xD);
    v = *(s32 *)(o + 0x268);
    switch (v) {
    case 1: sub_0801D3C8(o, 0xD, 0); sub_0801D9AC(o, 0xD); break;
    case 2: sub_0801D3C8(o, 0xE, 0); sub_0801D9AC(o, 0xE); break;
    case 3: sub_0801D3C8(o, 0xF, 0); sub_0801D9AC(o, 0xF); break;
    default: sub_0801D3C8(o, 0x10, 0); sub_0801D9AC(o, 0x10); break;
    }
    *(s32 *)(o + 0x1E4) = 0xB;
}
