typedef struct { s32 a, b; } Pair;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
void sub_0802364C(void *, s32, s32, u8, Byte1);
void sub_0802F9DC(void *, void *, s32, s32, Byte1);
void sub_0802FB48(void *);
void sub_08024B10(void *);
void sub_0802FC68(void *);
void sub_08024AB4(void *);
extern u8 D_08262E18[];
extern u8 D_02004968[];

void sub_080235C0(u8 *p) {
    if (p[0x4C4])
        sub_0802FC68(p + 0x2E8);
    sub_08024AB4(p);
}

void sub_080235E4(u8 *p) {
    sub_0802FB48(p + 0x2E8);
    p[0x4C4] = 0;
    sub_08024B10(p);
}

void *sub_08023608(u8 *p, s32 a1, s32 a2, u8 a3, Byte1 a4) {
    sub_0802364C(p, a1, a2, a3, a4);
    *(u32 *)p = (u32)&D_02004968;
    sub_0802F9DC(p + 0x2E8, D_08262E18, a2, 0, (Byte1){0});
    return p;
}

void sub_08024A38(u8 *o, s32 val) {
    s32 i;
    s32 count;
    s32 *cnt;
    s32 *e;
    s32 n;
    s32 off;
    s32 addr;
    Pair *last;
    s32 b;
    s32 a;
    i = 0;
    count = *(s32 *)(o + 0x260);
    if (i >= count) return;
    cnt = (s32 *)(o + 0x260);
    e = (s32 *)(o + 0x1E0);
    do {
        if (*e == val) {
            n = *cnt - 1;
            *cnt = n;
            off = n * 8;
            addr = off + (s32)o;
            last = (Pair *)(addr + 0x1E0);
            b = last->b;
            a = last->a;
            e[0] = a;
            e[1] = b;
            return;
        }
        e += 2;
        i++;
    } while (i < *cnt);
}
