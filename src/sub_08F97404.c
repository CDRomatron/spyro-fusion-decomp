typedef struct { u8 b[0x20]; } Pal;
extern u8 *sub_08F910E0(u8 *, s32, s32, s32, s32, u8);

void sub_08F97404(void) {
    Pal *p = (Pal *)0x02023C54;
    Pal *q = p + 3;
    sub_08F910E0((void *)0x030022EC, (void *)0x02023E54, q, 0xB, 0, 3);
    sub_08F910E0((void *)0x030022BC, (void *)0x02023E54, p, 0xB, 0, 2);
    p++;
    sub_08F910E0((void *)0x0300228C, (void *)0x02023E54, p, 0xB, 0, 1);
}
