void *sub_0801D4DC(void);
void sub_0801D9AC(void *arg0, s32 arg1) {
    u8 *src = sub_0801D4DC();
    s32 *dst = (s32 *)((u8 *)arg0 + 0x254);
    s32 v = *(s32 *)(src + 0x24);
    *dst = v;
    if (v == 0x080E8678) *dst = 0;
}
