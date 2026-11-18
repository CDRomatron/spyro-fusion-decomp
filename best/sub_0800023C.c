u32 sub_08000222(void) {
    u32 v = *(u32 *)0x02000000 * 0x41C64E6D + 0x3039;
    *(u32 *)0x02000000 = v;
    return v >> 17;
}
void sub_0800020C(void) { ((void (*)(void))0x030009C4)(); }
void sub_08000208(void) { ((void (*)(void))0x03000968)(); }
void sub_0800023C(void) { ((void (*)(void))0x03000D64)(); }
