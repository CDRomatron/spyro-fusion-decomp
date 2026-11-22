extern u8 D_02002158[];
void sub_0800DBAC(s32);
void sub_080304D0(void *, s32);

struct Inner { s32 a, b, count; };
struct Obj { void *vt; u8 pad[0x1D8]; s32 items[41]; struct Inner *inner; };

void sub_0800988C(struct Obj *o, s32 arg1)
{
    s32 i;
    o->vt = D_02002158;
    for (i = 0; i < o->inner->count; i++)
        sub_0800DBAC(o->items[i]);
    sub_080304D0(o, arg1);
}
