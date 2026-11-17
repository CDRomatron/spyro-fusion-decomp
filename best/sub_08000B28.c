s32 sub_080001C8(void *a, s32 b) {
    return ((s32 (*)(void *, s32))0x03000560)(a, b);
}

void sub_080002AC(void) {
}

u8 *sub_08031410(void);
void sub_08031418(void);
void sub_080368CC(void *);

void sub_08000AD0(void) {
    u8 *base = *(u8 **)0x02006888;
    s32 r5 = *(s32 *)(base + 4 + ((*(s32 *)(base + 0x88) >> 3) & 0x1F) * 4);
    u8 *r = sub_08031410();
    r[2] = (u8)((-0x20 & r[2]) | ((r5 + 6) & 0x1F));
    r = sub_08031410();
    r[3] = (u8)((-0x20 & r[3]) | 0x10);
    sub_08031418();
}

void sub_08000B28(void) {
    u8 *b = *(u8 **)0x02006888;
    if (b != 0 && b[0x8C] != 0) {
        sub_080368CC((void *)0x08000AD1);
    }
}
