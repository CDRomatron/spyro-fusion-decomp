struct Unk7108 {
    u8 b0;
    u8 f0:1;
    u8 f1:1;
    u8 f2:1;
    u8 f3:1;
    u8 f4:1;
    u8 f5:1;
    u8 f6:1;
    u8 f7:1;
};
extern struct Unk7108 D_02007108;

void sub_080315B4(void)
{
    D_02007108.f7 = 0;
}

void sub_08031640(void)
{
    D_02007108.f4 = 1;
}

void sub_08031650(s32 i)
{
    switch (i) {
    case 0:
        D_02007108.f0 = 0;
        break;
    case 1:
        D_02007108.f1 = 0;
        break;
    case 2:
        D_02007108.f2 = 0;
        break;
    case 3:
        D_02007108.f3 = 0;
        break;
    }
}

void sub_080316AC(s32 i)
{
    switch (i) {
    case 0:
        D_02007108.f0 = 1;
        break;
    case 1:
        D_02007108.f1 = 1;
        break;
    case 2:
        D_02007108.f2 = 1;
        break;
    case 3:
        D_02007108.f3 = 1;
        break;
    }
}
