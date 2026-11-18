typedef void (*fn_t)(void);
struct Tbl { s32 a; s32 shift; s32 n8; s32 pad[2]; void *data; };
void *sub_08F76148(s32);
void sub_08F6D2C0(struct Tbl *, s32);

static inline s32 Log2(s32 n)
{
    s32 i = 0;
    do {
        i++;
    } while ((1 << i) != n);
    return i;
}

struct Tbl *sub_08F6D3A8(struct Tbl *t, s32 a, s32 size, s32 gran)
{
    t->a = a;
    t->n8 = 0;
    t->shift = 0;
    if (gran != 1)
        t->shift = Log2(gran);
    t->data = sub_08F76148((size >> t->shift) * 4);
    sub_08F6D2C0(t, size);
    return t;
}

void _call_via_r2_08F6D45C(s32 a, s32 b, fn_t f) { f(); }
void _call_via_r3_08F6D460(s32 a, s32 b, s32 c, fn_t f) { f(); }
void _call_via_r4_08F6D464(void) { }
