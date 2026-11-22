extern u8 sub_0800386C(s32, void *);
extern s32 D_02000ED8;
s32 sub_0800DC0C(u8 *o) {
    s32 r = 0;
    if (sub_0800386C(D_02000ED8, o + 0x178) || (s32)(o[0x15D] << 28) < 0 || (s32)(o[0x15C] << 26) < 0)
        r = 1;
    return r;
}
