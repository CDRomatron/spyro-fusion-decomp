/* identical to sub_0803A458 (matched), with its names changed by decompdecomp */
/* identical to sub_08F77E40 (matched), with its names changed by decompdecomp */
/* identical to sub_08F99E8C (matched), with its names changed by decompdecomp */
typedef struct { u16 key; s16 slope; u8 val; u8 pad[3]; } EnvPt;
typedef struct { u8 count; u8 hold; u8 loopTo; u8 loopFrom; EnvPt pts[1]; } Env;
typedef struct { u8 pad0[0xE]; s16 fE; u8 pad10[6]; u8 pad16; u8 f17; u8 pad18[6]; s16 f1E; u8 pad20[0x20]; s32 f40; } Voice;

u8 sub_08F99E8C(Voice *s, Env *t, u16 *p)
{
    u32 pos;
    s32 i;

    pos = (*p)++;
    if (t->hold != 0xFF && s->f17 == 0 && pos == t->pts[t->hold].key)
        *p = pos;
    {
        u32 v;
        s32 last = t->count - 1;
        if (pos >= t->pts[last].key) {
            v = t->pts[last].val;
            if (v == 0 && (t->loopFrom == 0xFF || t->loopFrom < last)) {
                s->fE = 0x8AD0;
                s->f1E = v;
                s->f40 = 0x80000000;
            }
            *p = pos;
        }
    }
    if (s->f17 == 0 && t->loopTo != 0xFF && t->loopFrom != 0xFF && pos == t->pts[t->loopFrom].key)
        *p = t->pts[t->loopTo].key;
    for (i = 0; t->pts[i].key < pos; i++)
        ;
    if (pos == t->pts[i].key)
        return t->pts[i].val;
    return (t->pts[i].slope * (s32)(pos - t->pts[i - 1].key) >> 8) + t->pts[i - 1].val;
}
