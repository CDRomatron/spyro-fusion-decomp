u32 sub_08F6CFF0(u32 *p) {
    u32 v = *p;
    u32 r = v >> 8;
    if (((v << 24) >> 28) == 0)
        r -= 4;
    return r;
}

void sub_08F6C4C8(void);
extern u8 D_03001604;
void sub_08F6CDA4(void) {
    sub_08F6C4C8();
    D_03001604 = 1;
}

s32 sub_08F6D96C(s32 x) {
    return x + 0x50;
}

s32 sub_08F6D970(s32 x) {
    return x + 0x60;
}
