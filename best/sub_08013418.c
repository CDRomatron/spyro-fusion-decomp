void sub_08029AAC(s32, s32);
void sub_08012E40(s32);
void sub_08014208(void);
void sub_080144C0(void);
void sub_0801483C(s32, s32);
s32 sub_08014F20(void);
void sub_08018F98(void);
s32 sub_080191F4(s32);
void sub_080226D4(s32, s32);
void sub_08022890(s32, s32);
s32 sub_08022B9C(void);
void sub_08029ACC(s32, s32);
s32 sub_08029C8C(void);

void sub_08013418(s32 arg0, s32 arg1) {
    s32 temp_r4;

    sub_080191F4(arg1);
    if ((sub_08022B9C() << 0x18) != 0) {
        sub_08014F20();
        sub_08014208();
        temp_r4 = sub_080191F4(arg1);
        sub_080226D4(temp_r4, sub_08014F20());
        sub_08018F98();
        sub_08029ACC(sub_08029C8C(), 0xC8);
        sub_08029AAC(sub_08029C8C(), 0xC8);
        sub_08012E40(arg0);
    } else {
        sub_08014F20();
        sub_080144C0();
        temp_r4 = sub_080191F4(arg1);
        sub_08022890(temp_r4, sub_08014F20());
        sub_08012E40(arg0);
    }
    sub_0801483C(sub_08014F20(), arg1);
}
