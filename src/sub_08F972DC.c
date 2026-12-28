/* identical to sub_080316AC (matched), with its names changed by decompdecomp */
struct Unk7108 {
    u8 b0_0:1;
    u8 b0_1:1;
    u8 b0_2:1;
    u8 b0_3:1;
    u8 b0_4:1;
    u8 b0_5:1;
    u8 b0_6:1;
    u8 b0_7:1;
    u8 f0:1;
    u8 f1:1;
    u8 f2:1;
    u8 f3:1;
    u8 f4:1;
    u8 f5:1;
    u8 f6:1;
    u8 f7:1;
};
extern struct Unk7108 D_03002288;

void sub_08031650(s32 i)
{
    switch (i) {
    case 0:
        D_03002288.f0 = 0;
        break;
    case 1:
        D_03002288.f1 = 0;
        break;
    case 2:
        D_03002288.f2 = 0;
        break;
    case 3:
        D_03002288.f3 = 0;
        break;
    }
}

void sub_08F972DC(s32 i)
{
    switch (i) {
    case 0:
        D_03002288.f0 = 1;
        break;
    case 1:
        D_03002288.f1 = 1;
        break;
    case 2:
        D_03002288.f2 = 1;
        break;
    case 3:
        D_03002288.f3 = 1;
        break;
    }
}

void sub_080316FC(void)
{
    D_03002288.b0_7 = 0;
}

void sub_0803170C(void)
{
    D_03002288.b0_7 = 1;
}
