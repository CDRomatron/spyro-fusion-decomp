extern void sub_080192B8(void *, s32);
extern void sub_08008948(void *, s32);
extern u8 D_02001FB0[];

void *sub_08008B2C(void *o, s32 a) {
    sub_080192B8(o, 0x080D8304);
    *(u32 *)o = (u32)&D_02001FB0;
    *(u32 *)((u8 *)o + 0x38) = 0;
    *(u32 *)((u8 *)o + 0x40) = 0;
    *(u32 *)((u8 *)o + 0x44) = 0x3C;
    sub_08008948(o, a);
    return o;
}
