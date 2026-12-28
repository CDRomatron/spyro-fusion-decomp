void sub_08F6DBE4(u8 *, s32);
void sub_08F74C84(u8 *);

void sub_08F6D930(u8 *o) {
    s32 cur = *(s32 *)(o + 0x58);
    s32 tgt = *(s32 *)(o + 0x5C);
    if (cur != tgt) {
        s32 d = tgt - cur;
        s32 v = cur + 8;
        if (d < 0)
            v -= 0x10;
        sub_08F6DBE4(o, v);
    }
    *(s32 *)(o + 0xC) += *(s32 *)(o + 0x50);
    *(s32 *)(o + 0x10) += *(s32 *)(o + 0x54);
    *(s32 *)(o + 0x4C) += 1;
    sub_08F74C84(o);
}
