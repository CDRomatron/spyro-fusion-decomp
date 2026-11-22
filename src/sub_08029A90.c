void sub_08029A90(u8 *o, s32 v) {
    s32 c;
    *(s32 *)(o + 0x20) = v;
    c = 0;
    if (*(s32 *)o == 1) c = 1;
    if (c) *(s16 *)(o + 0x6C) = v;
}
