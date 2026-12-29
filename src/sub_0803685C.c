struct Tmr0200A1C0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 unkC;
    s32 list[8];
    s32 count;
};
extern struct Tmr0200A1C0 D_0200A1C0;

void sub_0803685C(void) {
    D_0200A1C0.unk8 = 0;
    D_0200A1C0.unk4 = 0;
    D_0200A1C0.unkC = 0;
}

u32 sub_08036848(u32 *p) {
    u32 v = *p;
    u32 r = v >> 8;
    if (((v << 24) >> 28) == 0)
        r -= 4;
    return r;
}

void removeVBlankCallback(s32 x) {
    s32 i;
    for (i = 0; i < D_0200A1C0.count; i++) {
        if (x == D_0200A1C0.list[i]) {
            D_0200A1C0.list[i] = D_0200A1C0.list[--D_0200A1C0.count];
            return;
        }
    }
}

void addVBlankCallback(s32 x) {
    s32 n = D_0200A1C0.count;
    if (n < 8) {
        D_0200A1C0.list[n] = x;
        D_0200A1C0.count = n + 1;
    }
}
