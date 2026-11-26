#define B(e,o) (*(u8 *)((u8 *)(e)+(o)))
#define W(e,o) (*(s32 *)((u8 *)(e)+(o)))
#define H(e,o) (*(u16 *)((u8 *)(e)+(o)))
typedef struct { s32 a, b, c; } Stack;

extern u8 *D_0200AEBC;
extern u8 D_08FB3C84[];
extern u8 D_08FB3C90[];
s32 sub_08000254(s32, s32);
void sub_08037184(void);
void sub_080386CC(u8 *, u8 *);

void sub_08037280(u8 *song) {
    volatile Stack sp;
    s32 count = B(song, 0);
    u8 **pg;
    u8 *g = D_0200AEBC;
    s32 p, aligned, d, size, left;
    u8 *ch;
    s32 i, j, off, sum, v;
    u8 *pA4, *pB0;

    p = W(g, 0x80);
    if (p & 3) {
        aligned = (p + 4) & ~3;
        d = aligned - p;
        W(g, 0x80) = aligned;
        W(g, 0x84) = W(g, 0x84) - d;
    }
    if (B(W(g, 4), 0x3C) != 0 && (u32)W(g, 0x84) < 0x4C)
        sub_080386CC(D_08FB3C84, D_08FB3C90);

    pg = &D_0200AEBC;

    left = W(*pg, 0x84) - 0x4C;
    W(*pg, 0x84) = left;
    p = W(*pg, 0x80);
    W(*pg, 0x80) = p + 0x4C;
    W(*pg, 0x18 + W(*pg, 0x20) * 4) = p;

    size = count * 9 * 8;
    aligned = (p + 0x50) & ~3;
    W(*pg, 0x80) = aligned;
    W(*pg, 0x84) = left - (aligned - (p + 0x4C));

    if (B(W(*pg, 4), 0x3C) != 0 && (u32)size > (u32)W(*pg, 0x84))
        sub_080386CC(D_08FB3C84, D_08FB3C90);

    left = W(*pg, 0x84) - size;
    W(*pg, 0x84) = left;
    p = W(*pg, 0x80);
    W(*pg, 0x80) = p + size;
    ch = *(u8 **)(*pg + 0x18 + W(*pg, 0x20) * 4);
    W(ch, 0x20) = p;
    W(ch, 0x24) = (s32)song;

    for (i = 0; i < count; i++) {
        ch = *(u8 **)(*pg + 0x18 + W(*pg, 0x20) * 4);
        B(W(ch, 0x20) + i * 0x48, 0x0D) = i;
    }

    if (B(*pg, 0x5C) != 0) {
        ch = *(u8 **)(*pg + 0x18 + W(*pg, 0x20) * 4);
        W(ch, 0x28) = W(song, 0xA0);
        pA4 = song + 0xA4;
        pB0 = song + 0xB0;
        sum = 0;
        for (j = 0; j <= 2; j++) {
            off = j * 4;
            ch = *(u8 **)(*pg + 0x18 + W(*pg, 0x20) * 4);
            sp.a = off;
            sp.b = (s32)pB0;
            sp.c = (s32)(ch + 0x2C + off);
            W(ch + 0x2C + off, 0) = sub_08000254(*(s32 *)pA4 * H(W(*pg, 0x24), 2), 0x3E8) * 2;
            pA4 += 4;
            W(ch + 0x38 + off, 0) = *(s32 *)pB0;
            v = *(s32 *)pB0;
            pB0 += 4;
            sum += v;
        }
        ch = *(u8 **)(*pg + 0x18 + W(*pg, 0x20) * 4);
        W(ch, 0x44) = sum;
    }
    sub_08037184();
}
