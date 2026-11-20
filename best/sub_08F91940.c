extern void sub_08F97A50(s32, s32);
extern s32 sub_08F954C4(u8 *);
extern s32 sub_08F954C8(u8 *);
extern s32 sub_08F954CC(s32, s32);
extern void sub_08F97710(void);
extern u8 D_03002158[];

void sub_08F91940(s32 a, s32 b) {
    s32 i;
    s32 n;
    s32 *vram;
    s32 *base;
    s32 *p;
    s32 off1;
    s32 off2;
    s32 v;

    sub_08F97A50(4, 0x40);
    vram = (s32 *)0x06000000;
    vram[3] = sub_08F954C4(D_03002158);
    vram[4] = sub_08F954C8(D_03002158);
    i = 0;
loop1:
    off1 = i * 4;
    base = (s32 *)((u8 *)vram + 0x18);
    *(s32 *)((u8 *)base + off1) = -1;
    i++;
    if (i <= 3) goto loop1;
    if (b != -1) {
        vram[5] = b;
        n = 0;
        p = base;
        goto test2;
loop2:
        off2 = n * 4;
        v = *(s32 *)(D_03002158 + 0x1C + off2);
        *p++ = v;
        v = sub_08F954CC((s32)D_03002158, n);
        base = vram;
        base = (s32 *)((u8 *)base + 0x28);
        base = (s32 *)((u8 *)base + off2);
        *base = v;
        n++;
test2:
        if (n < sub_08F954C8(D_03002158)) goto loop2;
    }
    sub_08F97710();
}
