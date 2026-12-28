static inline void Set(u8 *p, u32 mask) { p[1] |= mask; }
void sub_08031604(s32 arg0) {
    switch (arg0) {
    case 0: Set((u8*)0x02007108, 0x20); break;
    case 1: Set((u8*)0x02007108, 0x40); break;
    }
}
