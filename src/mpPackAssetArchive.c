/* identical to sub_08F72790 (matched), with its names changed by decompdecomp */
typedef struct { s32 a, b, c; } E;
typedef struct { s32 f0, f4; E *base; s32 n; E *out; s32 total; } Mgr;
void sub_08F9423C(void *, s32);
void sub_08F981A4(s32 *, s32, s32);

void mpPackAssetArchive(Mgr *m) {
    E *base;
    s32 off;
    s32 off2;
    s32 i, n, cnt;
    E *out;
    E *src;
    E *s2;
    s32 *dstp;
    u32 b, mode;
    m->total = 0;
    n = m->n;
    if (n > 0) {
        base = m->base;
        off = 0;
        cnt = n;
        do {
            m->total = m->total + 12;
            m->total = m->total + ((E*)(off + (u32)base))->b;
            off += 12;
            cnt--;
        } while (cnt != 0);
    }
    sub_08F9423C(m, m->total);
    out = m->out;
    i = 0;
    if (i < m->n) {
        off2 = 0;
        do {
            src = (E*)(off2 + (u32)m->base);
            out->a = src->a;
            out->b = src->b;
            out->c = 0;
            if (src->c != 0) {
                dstp = (s32*)((u8*)out + 12);
                b = (u32)src->b;
                mode = ((b + (b >> 31)) << 10) >> 11;
                sub_08F981A4((s32*)src->c, (s32)dstp, mode);
            }
            s2 = (E*)(off2 + (u32)m->base);
            out = (E*)((u8*)out + (s2->b + 12));
            off2 += 12;
            i++;
        } while (i < m->n);
    }
}
