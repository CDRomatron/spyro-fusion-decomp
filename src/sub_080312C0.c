struct Unk70DC {
    u8 b0_0:2;
    u8 b0_2:2;
    u8 b0_4:2;
    u8 b0_6:1;
    u8 b0_7:1;
    u8 b1_0:5;
    u8 b1_5:1;
    u8 b1_6:2;
    u8 b2;
    u8 b3;
};
extern struct Unk70DC D_020070DC[];

u32 sub_080312C0(s32 i) {
    return D_020070DC[i].b0_0;
}

void sub_080312D4(s32 i, s32 v) {
    D_020070DC[i].b0_0 = v;
}

void sub_080312A0(s32 i, s32 v) {
    D_020070DC[i].b0_2 = v;
}

extern u32 D_020070EC[];

void sub_08031314(s32 i) {
    ((vu32 *)0x04000010)[i] = D_020070EC[i];
}
