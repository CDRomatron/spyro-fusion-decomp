struct RegO { u8 pad[0x60]; u32 v60; };
void sub_08F6DD10(struct RegO *o, u32 v) {
    u32 shifted = (v & 0x1FF) << 0xC;
    o->v60 = (o->v60 & 0xFFE00FFF) | shifted;
}
