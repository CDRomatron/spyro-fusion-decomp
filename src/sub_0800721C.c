/* identical to sub_08007240 (matched), with its names changed by decompdecomp */
extern void sub_08001E48(u32, u32, s32);
void sub_0800721C(u8 *a, u8 *b, s32 n) {
    s32 h = n / 2;
    sub_08001E48((u32)a, (u32)b, h);
    sub_08001E48((u32)(a + 8), (u32)(b + h * 4), h);
}
