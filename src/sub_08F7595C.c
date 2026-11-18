extern s32 D_03003104;
extern s32 D_03003108;
extern s32 D_0300310C;
void sub_08F75A04(void);
void sub_08F75A60(void);
void sub_08F6D094(void);
void sub_08F758C4(void);

void sub_08F758A4(void) { sub_08F75A04(); }

u8 sub_08F75920(void) {
    return D_03003104 != D_03003108;
}

void sub_08F7593C(void) {
    while (sub_08F75920()) {
        sub_08F75A04();
        sub_08F75A60();
        sub_08F6D094();
        sub_08F758C4();
    }
}

void sub_08F7595C(s32 a) {
    D_03003108 = 0;
    D_0300310C = a;
}
