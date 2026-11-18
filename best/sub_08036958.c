void sub_0802EF54(void *, void *, s32, s32);
void sub_08000274(s32);
void sub_08031C08(s32, void *);
void sub_080369A4(void);
struct S369 { s32 f[12]; s32 count; };

void sub_080369DC(void) {
    void *a = (void *)0x0200A810;
    void *b = (void *)0x06010000;
    s32 n = 0x80 << 3;
    sub_0802EF54(a, b, n, 2);
    sub_0802EF54((void *)0x0200A1F4, (void *)(0xC0 << 0x13), n, 1);
}

void sub_080369A4(void) {
    struct S369 *s = (struct S369 *)0x0200A1C0;
    s32 *p = (s32 *)(0x0200A1C0 + 0x10);
    s32 i;
    *(s16 *)0x03007FF8 = 1;
    for (i = 0; i < s->count; i++) {
        sub_08000274(*p++);
    }
    *(s32 *)0x0200A1C0 = *(s32 *)0x0200A1C0 + 1;
}

void sub_08036958(void) {
    vu32 *p = (vu32 *)0x0200A1C0;
    void *fp = sub_080369A4;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    *(vu8 *)(p + 3) = 0;
    p[0xB] = 0;
    p[0xA] = 0;
    p[0x9] = 0;
    p[0x8] = 0;
    p[0x7] = 0;
    p[0x6] = 0;
    p[0x5] = 0;
    p[0x4] = 0;
    p[0xC] = 0;
    sub_08031C08(0, fp);
    *(vu16 *)0x04000200 |= 1;
    *(vu32 *)0x04000004 |= 8;
}
