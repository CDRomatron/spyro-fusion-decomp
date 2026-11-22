extern void sub_0802B0DC(s32, s32, s32);
void sub_08023510(u8 *arg0, u8 *arg1) {
    if (*(s32 *)arg1 == 0xA) {
        s32 v = *(s32 *)(arg1 + 4);
        switch (v) {
        case 0:
            sub_0802B0DC(*(s32 *)(*(u8 **)(arg0 + 0x18) + 0x20), *(s32 *)(arg1 + 8), 0);
        case 1:
            *(u8 *)(*(u8 **)(arg0 + 0x18) + 0x24) = v;
            break;
        }
    }
}
