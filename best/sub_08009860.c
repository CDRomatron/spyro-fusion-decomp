struct Inner { s32 a, b, count; };
struct Obj { void *vt; u8 pad[0x1D8]; s32 items[41]; struct Inner *inner; };
extern u8 D_02002158[];
extern u8 D_02002308[];
extern u8 D_080D7E7C[];
void sub_0800DBAC(s32);
void sub_080304D0(void *, s32);
void sub_080094BC(struct Obj *, s32);
extern void sub_0802FB48(void *);
void sub_080192B8(void *, void *);
s32 sub_08019808(void *);
s32 sub_0802D170();
void sub_08036D90(void *, s32, s32);
void sub_0802D18C(s32, void *);

void sub_080099F8(u8 *arg0) {
    if (arg0[0x1DD] != 0) {
        sub_0802FB48(arg0);
    }
}

void *sub_08009B44(void *arg0, s32 arg1)
{
    u8 *r6;
    sub_080192B8(arg0, D_080D7E7C);
    *(u8 **)arg0 = D_02002308;
    r6 = (u8 *)arg0 + 0x38;
    sub_08036D90(r6, sub_0802D170(sub_08019808(arg0)), arg1 + 1);
    sub_0802D18C(sub_08019808(arg0), r6);
    return arg0;
}

void sub_0800988C(struct Obj *o, s32 arg1)
{
    s32 i;
    o->vt = D_02002158;
    for (i = 0; i < o->inner->count; i++)
        sub_0800DBAC(o->items[i]);
    sub_080304D0(o, arg1);
}

void sub_08009860(struct Obj *o)
{
    s32 i;
    for (i = 0; i < o->inner->count; i++)
        sub_080094BC(o, i);
}
