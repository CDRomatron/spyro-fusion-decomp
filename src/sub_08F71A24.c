/* identical to sub_08F93B38 (matched), with its names changed by decompdecomp */
/* identical to sub_08F71A24 (matched), with its names changed by decompdecomp */
s32 sub_08F718B4(void *, s32);
void sub_08F71884(void *, s32, s32);
void sub_08F719E4(void *, s32);
void sub_08F6B450(void *, s32);

struct Entry { s32 key; s32 val; s32 a; s32 b; };
struct Pool { s32 *data; s32 cap; s32 count; };
struct Mgr {
    struct Entry e[16];
    s32 n;
    struct Pool pool;
    u8 pad[0x154 - 0x110];
    s32 slots[16];
};

void sub_08F71A24(struct Mgr *m, s32 src, s32 start, s32 count)
{
    s32 i;
    for (i = 0; i < count; i++) {
        s32 idx = start + i;
        s32 p = src + i * 0x20;
        m->slots[idx] = 0;
        sub_08F719E4(m, idx);
        sub_08F6B450(&m->pool, idx);
        sub_08F718B4(m, p);
        if (m->n <= 15) {
            struct Entry *e = &m->e[m->n++];
            e->key = p;
            e->val = idx;
            e->a = 0;
            e->b = 0;
        }
        sub_08F71884(m, idx, p);
        m->slots[idx] = p;
    }
}
