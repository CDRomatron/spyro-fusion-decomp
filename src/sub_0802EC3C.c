extern void sub_080181E0(s32);
void sub_0802EC3C(u8 *o, s32 a) {
    sub_080181E0((a & 0x3FF) | 0x400);
    *(s32 *)(o + 0x34) = a;
}
