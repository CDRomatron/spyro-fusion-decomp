extern u8 D_080E88C4[];
extern u8 D_0805DC1C[];
void sub_08029B0C(void *, void *, s32);
void *sub_08029C8C(void);
void sub_08027BE4(s32);
s32 sub_08027BD8(s32);
void sub_0801B5F8(void *);

void sub_0800A4A0(u8 *o, s32 a) {
    if (o[0x6C] == 0) {
        if (o[0x6D] == 0) {
            sub_08029B0C(sub_08029C8C(), D_080E88C4, 0x100);
            sub_08027BE4(a);
            o[0x6C] = 1;
        }
        if (o[0x6C] != 0) goto block4;
    } else {
block4:
        if ((sub_08027BD8(a) << 24) != 0 && o[0x6D] == 0) {
            sub_0801B5F8(D_0805DC1C);
        }
    }
}
