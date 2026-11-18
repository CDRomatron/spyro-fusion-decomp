void sub_0802EF34(void *, s32);
void sub_0802EF54(void *, void *, s32, s32);
void sub_08000274(s32);
void sub_08031C08(s32, void *);
void sub_080369A4(void);

void sub_08036A0C(void) {
    sub_0802EF34((void *)0x0200A1F4, 2);
    sub_0802EF34((void *)0x0200A810, 2);
}

void sub_080369DC(void) {
    s32 n = 0x80 << 3;
    sub_0802EF54((void *)0x0200A810, (void *)0x06010000, n, 2);
    sub_0802EF54((void *)0x0200A1F4, (void *)(0xC0 << 0x13), n, 1);
}

void sub_080369A4(void) {
    s32 *p;
    s32 i;
    volatile s16 *irq = (volatile s16 *)0x03007FF8;
    *irq = 1;
    i = 0;
    if (*(s32 *)(0x0200A1C0 + 0x30) > 0) {
        p = (s32 *)(0x0200A1C0 + 0x10);
        while (i < *(s32 *)(0x0200A1C0 + 0x30)) {
            sub_08000274(*p++);
            i++;
        }
    }
    *(s32 *)0x0200A1C0 = *(s32 *)0x0200A1C0 + 1;
}

void sub_08036958(void) {
    vu32 *p = (vu32 *)0x0200A1C0;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    *(vu8 *)(0x0200A1C0 + 0xC) = 0;
    p[0xB] = 0;
    p[0xA] = 0;
    p[0x9] = 0;
    p[0x8] = 0;
    p[0x7] = 0;
    p[0x6] = 0;
    p[0x5] = 0;
    p[0x4] = 0;
    p[0xC] = 0;
    sub_08031C08(0, sub_080369A4);
    *(vu16 *)0x04000200 |= 1;
    *(vu32 *)0x04000004 |= 8;
}
