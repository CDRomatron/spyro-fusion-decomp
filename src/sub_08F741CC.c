void sub_08F73F78(u8 *o, s32 a) {
    u8 *p = *(u8 **)(o + 8);
    s32 v = *(s32 *)(o + 0x10) + (p[0x14] + 1);
    *(s32 *)(o + 0x10) = v;
    if (a > v) *(s32 *)(o + 0x10) = a + (p[0x14] + 1);
}

void setMpSpriteDataPtr(u8 *a, u8 *b) { *(s32 *)(a + 0x18) = *(s32 *)(b + 8); }

void sub_08F74130(u8 *a, s32 v) { *(s32 *)(a + 0x24) = v; }

void sub_08F741C4(u8 *a) { *a = 1; }

u8 sub_08F741CC(u8 *a) { return *a; }

u8 sub_08F741DC(u8 *o) { return *(u8 *)(*(u8 **)(o + 8) + 0x15); }
