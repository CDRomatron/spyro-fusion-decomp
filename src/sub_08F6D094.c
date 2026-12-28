extern void sub_08F76180(void);
void sub_08F6D094(void) {
    u8 *b0;
    u8 *b;
    u32 head;
    u32 tail;
    sub_08F76180();
    b0 = (u8 *)0x030016D8;
    if (b0[0xC] != 0) {
        head = *(u32 *)b0;
        tail = *(u32 *)(b0 + 4);
        b = b0;
        if (head < tail) {
            u8 *p = b;
            u32 lim = tail;
            u32 v = head;
            do {
                v = *(volatile u32 *)p;
            } while (v < lim);
        }
        *(u32 *)(b + 4) = *(u32 *)(b + 4) + *(u32 *)(b + 8);
    }
}
