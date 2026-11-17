void sub_08005DD0(void);
void sub_0800032C(void);
void sub_08005F08(void);
void sub_080091D0(void);
void sub_08014CA8(void);
void sub_08014E0C(void);
void sub_08014F20(void);
void sub_08029C8C(void);
extern u8 D_02006924[];
extern u8 D_0805DA64[];
extern u8 D_080E89C0[];

void sub_0800B490(u8 *o, s32 n) {
    sub_08005DD0();
    switch (n) {
    case 1:
        *(s32 *)(o + 0x17C) = 0x1E;
        break;
    case 2:
        *(s32 *)(o + 0x60) = *(s32 *)D_02006924;
        sub_08005F08();
        sub_080091D0();
        sub_08014CA8();
        break;
    case 3:
        break;
    case 4:
        sub_0800032C();
        break;
    case 5:
        sub_08014E0C();
        break;
    case 6:
        sub_08014F20();
        break;
    }
}
