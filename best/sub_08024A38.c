s32 sub_08000278(void *, s32);
void sub_0802FC68(void *);
typedef struct { s32 a, b; } Pair;

void sub_08024AB4(u8 *o) {
    u8 *p;
    u8 *h;
    u8 *q;
    p = *(u8 **)(o + 0x2D8);
    if (p != 0 && *(u8 *)(p + 0x10) != 0 && *(s32 *)(o + 0x2DC) == 0xD) {
        h = *(u8 **)p;
        sub_08000278(p + *(s16 *)(h + 0x18), *(s32 *)(h + 0x1C));
    }
    sub_0802FC68(o);
    if (*(u8 *)(o + 0x2CC) != 0) {
        q = *(u8 **)(o + 0x1DC);
        h = *(u8 **)q;
        sub_08000278(q + *(s16 *)(h + 0x18), *(s32 *)(h + 0x1C));
    }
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
