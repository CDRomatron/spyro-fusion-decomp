/* identical to sub_08034A60 (matched), with its names changed by decompdecomp */
typedef struct { s32 a; u16 b; } Ent8;
extern u32 D_03000630;
extern Ent8 D_030011C4[];

void sub_08F6BFD8(Ent8 *src) {
    u16 b = src->b;
    s32 a = src->a;
    u32 i = D_03000630;
    if (i <= 0x7F) {
        Ent8 *p = &D_030011C4[i];
        D_03000630 = i + 1;
        p->a = a;
        p->b = b;
    }
}
