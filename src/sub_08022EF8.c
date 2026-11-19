/* identical to sub_08022ED8 (matched), with its names changed by decompdecomp */
extern void sub_08018DB8(void);
extern void sub_0803B2F0(void *, void *, s32);
void sub_08022EF8(u8 *arg0) {
    sub_08018DB8();
    *(s32 *)(arg0 + 0x74) = *(s32 *)(arg0 + 0x20);
    *(s32 *)(arg0 + 0x78) = *(s32 *)(arg0 + 0x24);
    sub_0803B2F0(arg0 + 0x74, arg0 + 0x88, 1);
}
