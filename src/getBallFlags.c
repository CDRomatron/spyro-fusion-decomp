u32 sub_08F6CFF0(u32 *p) {
    u32 v = *p;
    u32 r = v >> 8;
    if (((v << 24) >> 28) == 0)
        r -= 4;
    return r;
}

void multibootResetLink(void);
extern u8 gMultibootLinkActive;
void sub_08F6CDA4(void) {
    multibootResetLink();
    gMultibootLinkActive = 1;
}

s32 getObjectVelocity(s32 x) {
    return x + 0x50;
}

s32 getBallFlags(s32 x) {
    return x + 0x60;
}
