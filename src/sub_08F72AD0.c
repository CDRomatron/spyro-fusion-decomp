struct CntBits { u32 a:8; u32 cnt:16; u32 b:8; };
struct O72AD0 {
    u8 pad[0x5C];
    u8 lo4:4;
    u8 hi4:4;
    u8 pad5d[3];
    union { u32 w; struct CntBits f; } c;
};
void sub_08F72AD0(struct O72AD0 *o) {
    if (o->c.w & 0x00FFFF00) {
        if (--o->c.f.cnt == 0)
            o->hi4 = 0;
    }
}
