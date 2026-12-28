u16 sub_08F6C0AC(s32, s32);
void sub_08F713A8(u8 *);
void sub_08F74C84(u8 *);

void sub_08F71338(u8 *o) {
    if (*(s32 *)(o + 0x60) != 0) {
        if (--*(s32 *)(o + 0x60) == 0)
            *(s32 *)(o + 0x5C) = sub_08F6C0AC(*(s32 *)(o + 0x50), 0xB4) + 0x78;
        **(u8 **)(o + 0x64) = 0;
    } else if (*(s32 *)(o + 0x5C) != 0) {
        s32 t = --*(s32 *)(o + 0x5C);
        if (t == 0)
            *(s32 *)(o + 0x60) = 600;
        else if ((t & 0x1F) == 0)
            sub_08F713A8(o);
        **(u8 **)(o + 0x64) = 1;
    }
    sub_08F74C84(o);
}
