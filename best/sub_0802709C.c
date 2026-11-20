extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, s32, s32);

struct O2709C { u8 pad[0x238]; s32 unk238; };

void sub_0802709C(struct O2709C *arg0) {
    s32 v = arg0->unk238;
    if ((v & 0xFFFF0) != 0) {
        s32 a = (s32)(((u32)(v << 12) >> 16) - 1);
        s32 nv = ((a & 0xFFFF) << 4) | (v & 0xFFF0000F);
        arg0->unk238 = nv;
        if (!(((u8 *)arg0)[0x238] & 8)) {
            u32 x = (u32)(nv << 12) >> 16;
            if (x > 0x3B) x = 0x3B;
            arg0->unk238 = ((x & 0xFFFF) << 4) | (nv & 0xFFF0000F);
        }
    }
    if ((arg0->unk238 & 0xFFFFC) == 0xC) {
        sub_08029B0C(sub_08029C8C(), 0x080E8A80, 0x100);
        arg0->unk238 = (arg0->unk238 & 0xFFF0000F) | 0x1680;
    }
}
