extern void sub_08F97A50(s32, s32);
extern s32 sub_08F954C4(u8 *);
extern s32 sub_08F954C8(u8 *);
extern s32 sub_08F954CC(s32, s32);
extern void sub_08F97710(void);
extern u8 D_03002158[];

typedef struct {
    s32 f0, f4, f8, fC, f10, f14;
    s32 a[4];
    s32 b[4];
} Hdr;

void sub_08F91940(s32 a, s32 b) {
    Hdr *h;
    s32 i;
    s32 *p;
    s32 n;

    sub_08F97A50(4, 0x40);
    h = (Hdr *)0x06000000;
    h->fC = sub_08F954C4(D_03002158);
    h->f10 = sub_08F954C8(D_03002158);
    i = 0;
loop1:
    h->a[i] = -1;
    i++;
    if (i <= 3) goto loop1;
    if (b != -1) {
        h->f14 = b;
        n = 0;
        p = h->a;
        goto test2;
loop2:
        *p++ = *(s32 *)(D_03002158 + 0x1C + n * 4);
        h->b[n] = sub_08F954CC((s32)D_03002158, n);
        n++;
test2:
        if (n < sub_08F954C8(D_03002158)) goto loop2;
    }
    sub_08F97710();
}
