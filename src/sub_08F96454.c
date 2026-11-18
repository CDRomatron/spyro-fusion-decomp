extern u8 D_03000CAC[];
void sub_08F98188(void *);
void sub_08F9648C(u8 *o, s32 f) {
    *(void **)(o + 0x2C) = D_03000CAC;
    if (f & 1) sub_08F98188(o);
}
void sub_08F9645C(u8 *o, s32 v) { *(u32 *)(o + 0x18) = v; }
u8 sub_08F96454(u8 *o) { return o[0x28]; }
u8 sub_08F9644C(u8 *o) { return o[0x29]; }
