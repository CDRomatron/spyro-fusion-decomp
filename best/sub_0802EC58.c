extern s32 sub_08001D88(s32);
extern s32 sub_08018294(void);
s32 sub_0802EC58(u8 *o) {
    s32 idx = sub_08018294() << 2;
    u8 *p = o + 0x24;
    return sub_08001D88(*(s32 *)(p + idx)) ^ 1;
}
