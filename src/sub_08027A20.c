s32 updateOptionSelection(void *, s32);
s32 sub_080279B0(void *);
void sub_08027A20(s32 *arg0, s32 arg1) {
    if (arg0[0x94])
        arg0[0x94]--;
    updateOptionSelection(arg0, arg1);
    sub_080279B0(arg0);
}
