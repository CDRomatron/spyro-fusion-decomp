extern u8 D_080E8C0C[];
extern u8 D_080E8C18[];
extern u8 D_080E8C30[];
extern u8 D_080E8C3C[];
void sub_08029B0C();
void sub_08006EDC();
void sub_08009778();
s32 sub_08029C8C();

void sub_08002D8C(u8 *o, s32 arg1) {
    *(s32 *)(o + 0x2A0) = arg1;
    switch (arg1) {
    case 0:
        sub_08009778(o, 0xA);
        sub_08029B0C(sub_08029C8C(), D_080E8C0C, 0x100);
        break;
    case 1:
        sub_08009778(o, 0x10);
        sub_08029B0C(sub_08029C8C(), D_080E8C18, 0x100);
        break;
    case 2:
        sub_08006EDC(0x4B0, 3, 0xF);
        sub_08009778(o, 0);
        sub_08029B0C(sub_08029C8C(), D_080E8C0C, 0x100);
        break;
    case 3:
        sub_08009778(o, 9);
        sub_08029B0C(sub_08029C8C(), D_080E8C30, 0x100);
        sub_08029B0C(sub_08029C8C(), D_080E8C3C, 0x100);
        break;
    }
    *(s32 *)(o + 0x29C) = 2;
}
