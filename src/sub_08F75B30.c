s32 getMpMatchPlayerId(void *, s32);
void sub_08F72738(void *, s32, s32);

void sub_08F75B30(void *o, s32 n, s32 k) {
    s32 i = 0;
    s32 t;
    while (i < n) {
        t = getMpMatchPlayerId((void *)0x03002368, i);
        i++;
        sub_08F72738(o, i, t + 1);
    }
    sub_08F72738(o, 5, 0x19);
    i = k * 4;
    sub_08F72738(o, 6, i + 0x33);
    sub_08F72738(o, 7, i + 0x34);
    sub_08F72738(o, 8, i + 0x35);
    sub_08F72738(o, 9, i + 0x36);
}
