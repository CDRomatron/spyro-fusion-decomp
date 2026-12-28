struct Inner { s32 a, b, count; };
struct Obj { void *vt; u8 pad[0x1D8]; s32 items[41]; struct Inner *inner; };
void sub_080094BC(struct Obj *, s32);
void sub_08009860(struct Obj *o)
{
    s32 i;
    for (i = 0; i < o->inner->count; i++)
        sub_080094BC(o, i);
}
