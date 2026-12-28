/* identical to sub_08034A60 (matched), with its names changed by decompdecomp */
typedef struct { s32 a; u16 b; } Ent8;
extern u32 D_02000F0C;
extern Ent8 D_020090B0[];

void sub_08034A88(Ent8 *src) {
    u16 b = src->b;
    s32 a = src->a;
    u32 i = D_02000F0C;
    if (i <= 0x7F) {
        Ent8 *p = &D_020090B0[i];
        D_02000F0C = i + 1;
        p->a = a;
        p->b = b;
    }
}
