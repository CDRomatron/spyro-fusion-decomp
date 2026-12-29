extern u8 gInput[];
#define keys gInput
void sub_08006F6C(u8 *obj) {
    if ((keys[4] & 0x40) && *(s32 *)(obj + 0x2C) > -0x1A00) {
        *(s32 *)(obj + 0x2C) -= 0xDD;
    } else if ((keys[4] & 0x80) && *(s32 *)(obj + 0x2C) < 0x1A00) {
        *(s32 *)(obj + 0x2C) += 0xDD;
    } else {
        if (*(s32 *)(obj + 0x2C) > 0)
            *(s32 *)(obj + 0x2C) -= 0xDD;
        if (*(s32 *)(obj + 0x2C) < 0)
            *(s32 *)(obj + 0x2C) += 0xDD;
    }
}
