void sub_0801B5D0(void);
u8 *sub_0800C568(u8 *o, void *arg1) {
    sub_0801B5D0();
    *(void **)(o + 0) = (void *)0x020029C8;
    *(s32 *)(o + 0x18) = 0;
    *(s32 *)(o + 0x1C) = 0;
    *(s32 *)(o + 0x24) = 0;
    *(s32 *)(o + 0x28) = 0;
    *(s32 *)(o + 0x2C) = 0;
    *(void **)(o + 0x30) = arg1;
    *(void **)0x020069DC = o;
    *(s32 *)0x020071FC = 0;
    return o;
}
