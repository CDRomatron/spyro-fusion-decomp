struct Unk70DC {
    u8 b0_0:6;
    u8 b0_6:1;
    u8 b0_7:1;
    u8 b1_0:5;
    u8 b1_5:1;
    u8 b1_6:2;
    u8 b2;
    u8 b3;
};
extern struct Unk70DC D_020070DC[];

void sub_0803121C(s32 i) {
    D_020070DC[i].b1_5 = 1;
}

void sub_08031230(s32 i, s32 v) {
    D_020070DC[i].b1_0 = v;
}

void sub_0803124C(s32 i) {
    D_020070DC[i].b0_7 = 0;
}

void sub_08031260(s32 i) {
    D_020070DC[i].b0_7 = 1;
}
