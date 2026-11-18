void sub_08038588(s32);
void sub_08038B1C(s32);

void sub_08029AAC(u8 *o, s32 v) {
    *(s32 *)(o + 0x14) = v;
    *(s32 *)(o + 0x10) = v;
    {
        s32 c = (*(s32 *)o == 1);
        if (c) sub_08038588(-1);
    }
}

void sub_08029A90(u8 *o, s32 v) {
    *(s32 *)(o + 0x20) = v;
    {
        s32 c = (*(s32 *)o == 1);
        if (c) *(s16 *)(o + 0x6C) = (s16)v;
    }
}

void sub_08029AD0(u8 *o, s32 *p) {
    s32 c = (*(s32 *)o == 1);
    if (c) {
        s32 v = *p;
        if (v != 0) {
            if (v == *(s32 *)(o + 0x50)) {
                sub_08038B1C(0);
                *(s32 *)(o + 0x50) = 0;
            }
            if (v == *(s32 *)(o + 0x54)) {
                sub_08038B1C(1);
                *(s32 *)(o + 0x54) = 0;
            }
        }
    }
}

void sub_08029A7C(u8 *o, s32 v) {
    *(s32 *)(o + 0xC) = v;
    o[0x58] = 1;
    o[0x59] = 0;
}
