s32 sub_0800A914(s32);
void sub_080190B8(void *);
s32 isSaveSlotEmpty(s32);
void sub_08022BB0(s32);
s32 sub_08022BC4(s32);
void sub_08022BD8(s32);

void *sub_08019198(void *arg0, s32 arg1) {
    s32 off;
    s32 i;

    *(s32 *)((u8 *)arg0 + 4) = (s32)((u8 *)arg0 + 0xC);
    *(s32 *)((u8 *)arg0 + 8) = (s32)((u8 *)arg0 + 0x14);
    *(s32 *)arg0 = arg1;
    sub_0800A914(0x1000);
    sub_080190B8(arg0);
    if ((sub_08022BC4(*(s32 *)((u8 *)arg0 + 4)) << 24) != 0) {
        sub_08022BD8(*(s32 *)((u8 *)arg0 + 4));
    }
    i = 0;
    if (i < *(s32 *)arg0) {
        off = 0;
        do {
            if ((isSaveSlotEmpty(*(s32 *)((u8 *)arg0 + 8) + off) << 24) != 0) {
                sub_08022BB0(*(s32 *)((u8 *)arg0 + 8) + off);
            }
            off += 0x90;
            i++;
        } while (i < *(s32 *)arg0);
    }
    return arg0;
}
