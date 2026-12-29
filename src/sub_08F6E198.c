extern u8 D_0300089C[];
extern u8 gMpMatchState[];
void sub_08F717FC(s32);
void sub_08F71578(void *);
void sub_08F74E7C(void);
void sub_08F74E58(void);
void sub_08F78E54(void *, s32);
void sub_08F7144C(void *, s32);
void sub_08F715E4(void *, s32);
void sub_08F6E198(s32 *arg0, s32 arg1) {
    void *p;
    *arg0 = (s32)D_0300089C;
    sub_08F717FC((s32)gMpMatchState);
    p = (u8 *)arg0 + 0x30;
    sub_08F71578(p);
    sub_08F74E7C();
    sub_08F74E58();
    sub_08F78E54((u8 *)arg0 + 0x84, 2);
    sub_08F78E54((u8 *)arg0 + 0x4C, 2);
    sub_08F7144C(p, 2);
    sub_08F715E4(arg0, arg1);
}
