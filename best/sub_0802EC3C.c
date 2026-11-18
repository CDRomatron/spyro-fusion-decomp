extern s32 sub_0802D69C(void);
extern void sub_0802D6F8(void *);
extern u8 D_02006C04[];

void sub_0802D770(u8 *o) {
    if ((sub_0802D69C() << 0x18) != 0) {
        s32 x = *(s32 *)(o + 0x10);
        if ((x & 1) || (D_02006C04[4] & 1)) {
            *(s32 *)(o + 8) = *(s32 *)(o + 8) - 1;
        }
        *(s32 *)(o + 0x10) = x + 1;
        if (*(s32 *)(o + 8) + *(s32 *)(o + 0xC) < 0) {
            sub_0802D6F8(o);
        }
    }
}

s32 sub_0802C2E8(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x264) == 0) r = 1;
    if (*(s32 *)(o + 0x268) == 0) r = 1;
    if (*(s32 *)(o + 0x26C) == 0) r = 1;
    if (*(s32 *)(o + 0x270) == 0) r = 1;
    return r;
}

extern void sub_080181E0(s32);
void sub_0802EC3C(u8 *o, s32 a) {
    sub_080181E0((a & 0x3FF) | 0x400);
    *(s32 *)(o + 0x34) = a;
}

extern s32 sub_08001D88(s32);
extern s32 sub_08018294(void);
s32 sub_0802EC58(u8 *o) {
    return sub_08001D88(*(s32 *)(o + 0x24 + sub_08018294() * 4)) ^ 1;
}
