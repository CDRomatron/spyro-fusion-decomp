extern void sub_08F75A04(void);
extern void sub_08F75A60(void);
extern void sub_08F6D094(void);
extern void sub_08F758C4(void);
extern u8 sub_08F75920(void);

void sub_08F7593C(void) {
    while (sub_08F75920()) {
        sub_08F75A04();
        sub_08F75A60();
        sub_08F6D094();
        sub_08F758C4();
    }
}
