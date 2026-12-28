/* identical to sub_08F74FD8 (matched), with its names changed by decompdecomp */
extern s32 D_03002260;
extern s32 D_03002264;
extern s32 D_0300227C;
extern s32 D_03002280;
extern s32 D_03002284;
void sub_08F97010(void) {
    D_0300227C = 0x20;
    D_03002280 = 0;
    D_03002284 = 0;
    if (D_03002264 == 0) {
        s32 t = D_03002260;
        *(vu32 *)0x0400010C = D_03002264;
        *(vu32 *)0x0400010C = (0xDDDE - t) | 0xC10000;
    }
}
