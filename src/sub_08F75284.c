s32 sub_08F75D70(s32 arg0) {
    s32 idx = *(s32*)0x03003128;
    s32 r;
    if (idx > 0x1F) {
        r = -1;
    } else {
        *(s32*)(0x03003130 + idx * 4) = arg0;
        *(s32*)0x03003128 = idx + 1;
        r = 0;
    }
    return r;
}

struct Flags {
    u8 mode:3;
    u8 b0_3:1;
    u8 b0_4:1;
    u8 b0_5:1;
    u8 b0_6:1;
    u8 b0_7:1;
    u8 b1;
};
extern struct Flags D_03002540;
void sub_08F75294(void) { D_03002540.b0_7 = 0; }
void sub_08F75284(void) { D_03002540.b0_6 = 1; }
void sub_08F7526C(s32 m) { D_03002540.mode = m; }
