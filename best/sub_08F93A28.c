/* identical to sub_08F71914 (matched), with its names changed by decompdecomp */
s32 sub_08F939C8(void *, s32);
void sub_08F93998(void *, s32, s32);

struct Entry { s32 key; s32 val; s32 a; s32 b; };
struct Pool { s32 *data; s32 cap; s32 count; };
struct Mgr {
    struct Entry e[16];
    s32 n;
    struct Pool pool;
};

static inline s32 PoolPop(struct Pool *p)
{
    s32 v;
    if (p->count > 0)
        v = p->data[--p->count];
    else
        v = 0;
    return v;
}

s32 sub_08F93A28(struct Mgr *m, s32 key)
{
    s32 r = sub_08F939C8(m, key);
    if (r == -1) {
        if (m->n <= 15) {
            struct Entry *e;
            r = PoolPop(&m->pool);
            e = &m->e[m->n++];
            e->key = key;
            e->val = r;
            e->a = 0;
            e->b = 0;
            sub_08F93998(m, r, key);
        } else {
            r = 0;
        }
    }
    return r;
}
