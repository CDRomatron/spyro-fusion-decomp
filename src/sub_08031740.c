struct Unk7108 {
    u8 b0_0:1; u8 b0_1:1; u8 b0_2:1; u8 b0_3:1; u8 b0_4:1; u8 b0_5:1; u8 b0_6:1; u8 b0_7:1;
    u8 f0:1; u8 f1:1; u8 f2:1; u8 f3:1; u8 f4:1; u8 f5:1; u8 f6:1; u8 f7:1;
};
extern struct Unk7108 D_02007108;

void sub_08031740(s32 v)
{
    D_02007108.b0_4 = v;
}
