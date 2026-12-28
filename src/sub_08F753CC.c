typedef struct { u8 b[0x20]; } Pal;
extern u8 *sub_08F6F748(u8 *, s32, s32, s32, s32, u8);

void sub_08F753CC(void) {
    Pal *p = (Pal *)0x0201E8E0;
    Pal *q = p + 3;
    sub_08F6F748((void *)0x030025A4, (void *)0x0201EAE0, q, 0xB, 0, 3);
    sub_08F6F748((void *)0x03002574, (void *)0x0201EAE0, p, 0xB, 0, 2);
    p++;
    sub_08F6F748((void *)0x03002544, (void *)0x0201EAE0, p, 0xB, 0, 1);
}
