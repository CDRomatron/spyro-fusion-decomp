void sub_08F74D1C(s32);
u16 sub_08F6D44A(u32, u32);

void sub_08F6C17C(s32 *p) { sub_08F74D1C(*p); }

u16 sub_08F6C0AC(s32 *seed, u32 n) {
    *seed = *seed * 0x41C64E6D + 0x3039;
    return sub_08F6D44A((u32)(*seed << 12) >> 16, n);
}
