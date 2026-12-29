struct A1C0 {
    u8 pad[0x10];
    s32 list[8];
    s32 count;
};
extern struct A1C0 D_0200A1C0;

void addVBlankCallback(s32 x) {
    s32 n = D_0200A1C0.count;
    if (n < 8) {
        D_0200A1C0.list[n] = x;
        D_0200A1C0.count = n + 1;
    }
}
