s32 sub_0800BC18(u8 *o) {
    s32 r = -1;
    s32 i = 0;
    if (*(s32 *)((u8 *)((u32)o + 0x18)) == 0) {
        r = 0;
    } else {
        do {
            i++;
            if (i > 5) break;
            if (*(s32 *)((u8 *)((u32)o + 0x18) + (i << 2)) == 0) {
                r = i;
                break;
            }
        } while (1);
    }
    return r;
}
