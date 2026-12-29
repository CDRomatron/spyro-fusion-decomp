typedef struct {
    u8 pad0[0x50];
    s32 f50, f54, f58;
    u8 pad5C[0x6C - 0x5C];
    s32 a6C[4];
    u8 b7C[4];
    s32 a80[4];
    s32 a90[4];
    s32 fA0, fA4, fA8;
} Obj95334;

void mpInitSession(Obj95334 *o, s32 a, s32 b, s32 c) {
    s32 i;
    o->f50 = 0;
    o->f54 = a;
    o->f58 = b;
    o->fA8 = c;
    o->fA0 = -1;
    o->fA4 = -1;
    i = 0;
loop:
    o->a6C[i] = -1;
    o->b7C[i] = 0;
    o->a80[i] = -1;
    o->a90[i] = -1;
    i++;
    if (i <= 3) goto loop;
}
