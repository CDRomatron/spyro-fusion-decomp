/* identical to sub_08034AB0 (matched), with its names changed by decompdecomp */
typedef struct { s32 a; u16 b; } Ent8;
extern u32 D_03000630;
extern Ent8 D_03000EEC[];

void sub_08F8DE54(Ent8 *src) {
    struct { Ent8 v; s32 ext[0]; } e;
    u16 b;
    s32 a;
    u32 i;
    e.v = *src;
    b = e.v.b;
    a = e.v.a;
    i = D_03000630;
    if (i <= 0x7F) {
        Ent8 *p = &D_03000EEC[i];
        D_03000630 = i + 1;
        p->a = a;
        p->b = b;
    }
}
