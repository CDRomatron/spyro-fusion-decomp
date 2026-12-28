struct Ent28 { s32 id; u8 pad[0x24]; };
s32 sub_0801D4A0(u8 *arg0) {
    s32 n = 0;
    struct Ent28 *e = *(struct Ent28 **)(arg0 + 0x1F0);
    while (e->id != 999) {
        n++;
        e++;
    }
    return n;
}
