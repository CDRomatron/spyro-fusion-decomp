struct Pool { s32 a; s32 b; u8 *items; };
extern struct Pool D_02006D18;
extern s32 D_02006F24;
void *sub_08019198(void *arg0, s32 arg1);

u8 *sub_080191F4(s32 i) {
    if (D_02006F24 == 0) {
        sub_08019198(&D_02006D18, 3);
        D_02006F24 = 1;
    }
    return D_02006D18.items + i * 0x90;
}
