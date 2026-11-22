typedef struct { s16 a; s16 b; } Pair16;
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
extern Pair16 D_020070EC[];
extern struct Unk70DC D_020070DC[];
extern s32 D_02000EDC;
extern s32 D_02000ED8;
void sub_08036DB4(s32);

void sub_080311A8(void)
{
    sub_08036DB4(D_02000EDC);
    D_02000EDC = 0;
    sub_08036DB4(D_02000ED8);
    D_02000ED8 = 0;
}

void sub_080311CC(s32 i, s16 v)
{
    D_020070EC[i].b = v;
}

void sub_080311EC(s32 i, s32 v)
{
    D_020070DC[i].b1_6 = v;
}

void sub_0803121C(s32 i)
{
    D_020070DC[i].b1_5 = 1;
}
