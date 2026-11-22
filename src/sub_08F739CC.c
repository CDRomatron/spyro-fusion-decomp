void sub_08F739CC(void *o) {
    u8 *p = (u8 *)o + 0x78;
    u8 v = *p;
    if (v == 0) {
        *p = 1;
        *(s32 *)((u8 *)o + 0x7C) = v;
        *(s32 *)((u8 *)o + 0x80) = v;
    }
}
