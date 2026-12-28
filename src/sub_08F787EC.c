void sub_08F787A0(void);

void sub_08F787EC(void) {
    if (*(s32 *)0x030031B0 == 0) {
        *(s32 *)0x030031B0 = 1;
        sub_08F787A0();
    }
}
