struct VEnt {
    s16 delta;
    s16 idx;
    void (*fn)(void *, s32);
};
struct VObj {
    struct VEnt *vtbl;
};
struct Unk19804 { u8 pad[0xC]; s32 unkC; };
s32 sub_0801980C(struct VObj *);
struct Unk19804 *sub_08019804(struct VObj *);
s32 sub_0800026A(s32, s32);

void sub_080165B4(struct VObj *o)
{
    struct VEnt *e = &o->vtbl[7];
    void *self = (u8 *)o + e->delta;
    s32 n = sub_0801980C(o);
    s32 m = sub_08019804(o)->unkC;
    e->fn(self, sub_0800026A(n + 8, m));
}
