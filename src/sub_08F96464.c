extern u8 D_03000CAC[];
void sub_08F98188(void *);
void sub_08F9648C(u8 *o, s32 f) {
    *(void **)(o + 0x2C) = D_03000CAC;
    if (f & 1) sub_08F98188(o);
}
s32 sub_08F96488(u8 *o) { return *(s32 *)(o + 8); }
s32 sub_08F96464(u8 *o) { return *(s32 *)(o + 0x20); }
s32 sub_08F96460(u8 *o) { return *(s32 *)(o + 0x24); }
