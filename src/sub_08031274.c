struct Unk70DC {
    u8 b0_0:1; u8 b0_1:1; u8 b0_2:1; u8 b0_3:1; u8 b0_4:1; u8 b0_5:1; u8 b0_6:1; u8 b0_7:1;
    u8 b1;
    u8 b2;
    u8 b3;
};
extern struct Unk70DC D_020070DC[];
void sub_08031274(s32 i) {
    D_020070DC[i].b0_6 = 0;
}
