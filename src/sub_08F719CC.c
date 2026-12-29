s32 sub_08F71998(void *, s32);
void drawLevelObject(void *);
s32 sub_08000278(void *, s32);
void sub_08024A38(u8 *, s32);

struct Tbl { u8 pad[0x100]; s32 x100; u8 pad2[0x50]; s32 a[16]; };

s32 sub_08F719CC(struct Tbl *t, s32 v)
{
    s32 i = sub_08F71998(t, v);
    t->a[i] = 0;
    return i;
}

void sub_08024AB4(u8 *o) {
    u8 *p;
    u8 *h;
    u8 *q;
    p = *(u8 **)(o + 0x2D8);
    if (p != 0 && *(u8 *)(p + 0x10) != 0 && *(s32 *)(o + 0x2DC) == 0xD) {
        h = *(u8 **)p;
        sub_08000278(p + *(s16 *)(h + 0x18), *(s32 *)(h + 0x1C));
    }
    drawLevelObject(o);
    if (*(u8 *)(o + 0x2CC) != 0) {
        q = *(u8 **)(o + 0x1DC);
        h = *(u8 **)q;
        sub_08000278(q + *(s16 *)(h + 0x18), *(s32 *)(h + 0x1C));
    }
}

typedef struct { s32 a, b; } Pair;

void sub_08024A84(u8 *o, Pair *arg1) {
    s32 *cnt;
    s32 n;
    s32 off;
    s32 addr;
    Pair *d;
    s32 a;
    s32 b;
    sub_08024A38(o, arg1->a);
    cnt = (s32 *)(o + 0x260);
    n = *cnt;
    if (n <= 15) {
        off = n * 8;
        addr = off + (s32)o;
        d = (Pair *)(addr + 0x1E0);
        a = arg1->a;
        b = arg1->b;
        d->a = a;
        d->b = b;
        *cnt = n + 1;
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
            e[0] = last->a;
            e[1] = last->b;
            return;
        }
        e += 2;
        i++;
    } while (i < *cnt);
}
