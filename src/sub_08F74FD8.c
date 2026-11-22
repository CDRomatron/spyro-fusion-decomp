extern s32 D_03002518;
extern s32 D_0300251C;
extern s32 D_03002534;
extern s32 D_03002538;
extern s32 D_0300253C;
void sub_08F74FD8(void) {
    D_03002534 = 0x20;
    D_03002538 = 0;
    D_0300253C = 0;
    if (D_0300251C == 0) {
        s32 t = D_03002518;
        *(vu32 *)0x0400010C = D_0300251C;
        *(vu32 *)0x0400010C = (0xDDDE - t) | 0xC10000;
    }
}
