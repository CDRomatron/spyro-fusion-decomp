u8 handleDefaultMessage(s32);
void sub_080305C4(s32);
u8 sub_08030604(s32 arg0, u8 *arg1) {
    u8 r;
    if (*(s32 *)(arg1 + 4) == 0x27) {
        sub_080305C4(arg0);
        r = 1;
    } else {
        r = handleDefaultMessage(arg0);
    }
    return r;
}
