typedef struct { s32 a; u16 b; } Ent8;
extern u32 D_02000F0C;
extern Ent8 D_020090B0[];

void sub_08034AB0(Ent8 *src) {
    struct { Ent8 v; s32 ext[0]; } e;
    u16 b;
    s32 a;
    u32 i;
    e.v = *src;
    b = e.v.b;
    a = e.v.a;
    i = D_02000F0C;
    if (i <= 0x7F) {
        Ent8 *p = &D_020090B0[i];
        D_02000F0C = i + 1;
        p->a = a;
        p->b = b;
    }
}
