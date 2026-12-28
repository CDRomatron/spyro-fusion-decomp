struct Unk70DC {
    u8 b0;
    u8 b1_0:1; u8 b1_1:1; u8 b1_2:1; u8 b1_3:1; u8 b1_4:1; u8 b1_5:1; u8 b1_6:1; u8 b1_7:1;
    u8 b2;
    u8 b3;
};
extern struct Unk70DC D_020070DC[];
void sub_08031204(s32 i) {
    D_020070DC[i].b1_5 = 0;
}
