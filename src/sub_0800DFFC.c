struct Flags15D {
    u8 pad[0x15D];
    u8 b0:4;
    u8 b4:1;
    u8 b5:3;
};

void sub_0800DFFC(struct Flags15D *o, u8 a) {
    o->b4 = a;
}
