/* identical to sub_08016A00 (matched), with its names changed by decompdecomp */
u8 sub_0800DC50(void *);
void sub_0802F8C4(void *);

u8 sub_0802F998(void *arg0, void *arg1) {
    s32 v;
    if (*(s32 *)((u8 *)arg1 + 4) == 0x27) {
        if (*(s32 *)((u8 *)arg0 + 0x20C) == 0) {
            v = *(s32 *)((u8 *)arg0 + 0x1DC) - 1;
            *(s32 *)((u8 *)arg0 + 0x1DC) = v;
            if (v <= 0) {
                sub_0802F8C4(arg0);
            } else {
                *(s32 *)((u8 *)arg0 + 0x20C) = 0xC;
            }
        }
        return 1;
    }
    return sub_0800DC50(arg0);
}
