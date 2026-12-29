void sub_08036DA4(s32);
void sub_08036DB4(void *);

void destroyBitSet(void *arg0, s32 arg1) {
    if (*(s32 *)((u8 *)arg0 + 4) != 0) {
        sub_08036DA4(*(s32 *)((u8 *)arg0 + 4));
    }
    if (arg1 & 1) {
        sub_08036DB4(arg0);
    }
}

s32 testBit(s32 arg0, s32 arg1) {
    s32 word = arg1 >> 5;
    s32 *bits = *(s32 **)((u8 *)arg0 + 4);
    return (bits[word] >> (arg1 & 0x1F)) & 1;
}

void setBit(void *arg0, s32 arg1) {
    s32 word = arg1 >> 5;
    s32 *bits = *(s32 **)((u8 *)arg0 + 4);
    bits[word] |= 1 << (arg1 & 0x1F);
}

void clearBit(void *arg0, s32 arg1) {
    s32 word = arg1 >> 5;
    s32 *bits = *(s32 **)((u8 *)arg0 + 4);
    bits[word] &= ~(1 << (arg1 & 0x1F));
}
