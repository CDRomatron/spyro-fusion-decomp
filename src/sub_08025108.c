void sub_08025100(void *, s32, s32);
void sub_08025108(void *o, s32 n) {
    if (n > *(s32 *)((u8 *)o + 0x10))
        n = *(s32 *)((u8 *)o + 0x10);
    sub_08025100(o, n * 0xF0, n * 0xA0);
}
