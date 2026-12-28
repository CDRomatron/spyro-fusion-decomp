void sub_08029BE0(void);
void sub_08031B18(s32);
void sub_08031C08(s32, s32);
void sub_08036890(void (*)(void));
void sub_08036DB4(s32);
void sub_08029D60(void);
extern u8 D_02000EC8;
extern s32 D_02000ECC;
extern s32 D_02006FD8;

void sub_08029C10(s32 arg0, s32 arg1) {
    u16 ime;
    sub_08029BE0();
    D_02000EC8 = 0;
    ime = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    *(volatile s16 *)0x04000200 &= ~4;
    *(vu16 *)0x04000208 = ime;
    *(vu32 *)0x04000004 &= ~0x20;
    sub_08031C08(2, 0);
    sub_08036890(sub_08029D60);
    D_02000ECC = 0;
    sub_08031B18(D_02006FD8);
    D_02006FD8 = 0;
    if (arg1 & 1)
        sub_08036DB4(arg0);
}
