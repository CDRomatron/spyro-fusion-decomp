s32 sub_08014854(void);
void setBit(void *a, s32 b);

void SetCurrentLevelFlag(u8 *arg0, s32 arg1) {
    u8 *r4;
    u32 r;

    r4 = arg0;
    r = sub_08014854();
    r4 += 0xC;
    setBit(r4, (r << 4) + arg1);
}

u8 sub_08014970(u8 *arg0, s32 arg1) {
    u8 *p;

    p = arg0 + 0x1DE;
    return *(p + arg1);
}
