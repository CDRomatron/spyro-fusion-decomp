/* identical to sub_08F8F0C0 (matched), with its names changed by decompdecomp */
/* identical to sub_0802EE40 (matched), with its names changed by decompdecomp */
typedef struct { s32 a, b, c; } Ent12;
typedef struct { u8 pad[0x18]; Ent12 ents[128]; s32 count; } EQ;
void sub_08F6D294(EQ *o, s32 a, s32 b, s32 c) {
    s32 n = o->count;
    if (n < 128) {
        Ent12 *e = &o->ents[n];
        o->count = n + 1;
        e->a = a;
        e->b = b;
        e->c = c;
    }
}
