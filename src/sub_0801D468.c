typedef struct { s32 id; s32 val; u8 data8[0xC]; u8 data[0x14]; } Entry28;

s32 sub_0801D468(u8 *o, s32 id) {
    s32 found = 0;
    Entry28 *p = *(Entry28 **)(o + 0x1F0);
    for (; p->id != 0x3E7; p++) {
        found = (found || p->id == id);
    }
    return found;
}
