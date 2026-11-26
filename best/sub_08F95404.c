void sub_08F8D958(s32, s32 *);
s32 sub_08F8D994(s32);

typedef struct {
    u8 pad0[0xC];
    s32 a[4];
    s32 b[4];
    s32 pad2c[4];
    s32 c[4];
    s32 count;
} Obj95404;

void sub_08F95404(Obj95404 *o) {
    s32 i;
    s32 m, hi, lo;
    s32 zero = 0;
    for (i = 0; i <= 3; i++) {
        if (sub_08F8D994(i) == 5) {
            m = zero;
            sub_08F8D958(i, &m);
            *(u8 *)(0x020000C8 + 0x16) |= m;
            sub_08F8D958(i, &o->a[i]);
            sub_08F8D958(i, &o->b[i]);
            if (o->a[i] == 0x1FFF)
                o->a[i] = zero;
            if (o->b[i] == 0x1FFF)
                o->b[i] = -1;
            sub_08F8D958(i, &hi);
            sub_08F8D958(i, &lo);
            o->c[i] = ((hi << 8) & 0xFF00) | (lo & 0xFF);
            o->count++;
        }
    }
}
