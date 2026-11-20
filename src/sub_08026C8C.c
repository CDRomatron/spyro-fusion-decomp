/* identical to sub_0801B128 (matched), with its names changed by decompdecomp */
extern s32 sub_0800025C(s32, s32);
void sub_08026C8C(void *arg0, s32 arg1, s32 *arg2) {
    s32 v = sub_0800025C(0xA8, *(s32 *)((u8 *)arg0 + 0x34));
    s32 prod = v * arg1;
    u32 t = v + 0x48;
    s32 div = (s32)(t + (t >> 0x1F)) >> 1;
    arg2[0] = (prod + div) << 8;
    arg2[1] = 0x5E00;
}
