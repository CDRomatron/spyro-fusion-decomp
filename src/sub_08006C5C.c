typedef struct { u8 pad[0x7C]; s32 v7C; } Obj;

void sub_08006C5C(Obj *o, s32 v) {
    s32 t;
    s32 u;
    o->v7C = v;
    /* result unused: the branch survives until after register allocation, so lr is saved */
    if (v != 0)
        t = 1;
    else
        t = 2;
    u = t + v;
    t = u * 2;
}
