/* identical to sub_08006C2C (matched), with its names changed by decompdecomp */
typedef struct { s32 v[4]; } Arg16;
typedef struct { u8 *vt; u8 pad[0x124]; } Obj128;
extern u8 D_02000F70[];
void sub_0802D210(Obj128 *, s32, Arg16 *, s32, s32);
void sub_0802D1B0(Obj128 *);

void sub_08026CE0(s32 a0, s32 a1, Arg16 s, s32 a4, s32 a5) {
    Obj128 o;
    sub_0802D210(&o, a1, &s, a4, a5);
    sub_0802D1B0(&o);
    o.vt = D_02000F70;
}
