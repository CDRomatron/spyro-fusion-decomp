extern void D_08023D24(u8 *);
void sub_08035898(u8 *a, s32 *b) {
    if (b[0] == 9) {
        if (b[1] == 0x19) {
            if (b[2] == *(s32 *)(a + 0x164) + 0x3E8) {
                u8 *p = a + 0x2FC;
                if (*p != 0) {
                    (*(s32 *)(a + 0x2F4))--;
                    if (*(a + 0x2FD) == 0)
                        (*(s32 *)(a + 0x2F0))--;
                } else {
                    *p = 1;
                }
            }
        } else {
            D_08023D24(a);
        }
    } else {
        D_08023D24(a);
    }
}
