void sub_080001AC(void) { ((void (*)(void))0x03000000)(); }
void sub_0800020C(void) { ((void (*)(void))0x030009C4)(); }
void sub_0800021C(u32 a) { *(u32 *)0x02000000 = a; }
u32 sub_08000222(void) {
    u32 v = *(u32 *)0x02000000 * 0x41C64E6D + 0x3039;
    *(u32 *)0x02000000 = v;
    return v >> 17;
}
