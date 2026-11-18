void sub_08F75A04(void);
void sub_08F758A4(void) { sub_08F75A04(); }

extern u8 D_03002768[], D_030025D4[];
void sub_08F71ABC(void *);
void sub_08F7588C(void) {
    sub_08F71ABC(D_03002768);
    sub_08F71ABC(D_030025D4);
}

s32 sub_08F755B4(s32 **arg0) { return **arg0; }

extern u8 D_03002540[];
void sub_08F75374(s32 arg0) {
    switch (arg0) {
    case 0: D_03002540[1] |= 0x20; break;
    case 1: D_03002540[1] |= 0x40; break;
    }
}
