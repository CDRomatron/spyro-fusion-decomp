typedef struct { s32 f0; s32 *items; s32 cap; s32 count; } List;
s32 sub_08F935FC(List *l, s32 v) {
    s32 i;
    s32 ret = -1;
    for (i = 0; i < l->count; i++) {
        if (l->items[i] == v) { ret = i; break; }
    }
    return ret;
}

void mpSetHudMessage(u8 *o, s32 a, s32 b) {
    *(s32 *)(o + 0xF4) = a;
    *(s32 *)(o + 0xF8) = b;
}

extern u8 gMpIwramLabelFont[];
extern u32 sub_08F911AC(u8 *, s32);
extern void sub_08F912AC(u8 *, s32, s32 *, s32);
void sub_08F952D8(u8 *o) {
    s32 v = *(s32 *)(o + 0xF4);
    if (v != 0) {
        s32 sp[2] = {0, 0};
        u32 r = sub_08F911AC(gMpIwramLabelFont, v);
        sp[0] = 0x78 - (s32)((r + (r >> 31)) >> 1);
        sp[1] = 0x35;
        sub_08F912AC(gMpIwramLabelFont, v, sp, 0);
    }
}

void mpInitSession(u8 *o, s32 a, s32 b, s32 c) {
    s32 i;
    *(s32 *)(o + 0x50) = 0;
    *(s32 *)(o + 0x54) = a;
    *(s32 *)(o + 0x58) = b;
    *(s32 *)(o + 0xA8) = c;
    *(s32 *)(o + 0xA0) = -1;
    *(s32 *)(o + 0xA4) = -1;
    for (i = 0; i <= 3; i++) {
        *(s32 *)(o + 0x6C + i * 4) = -1;
        *(u8 *)(o + 0x7C + i) = 0;
        *(s32 *)(o + 0x80 + i * 4) = -1;
        *(s32 *)(o + 0x90 + i * 4) = -1;
    }
}
