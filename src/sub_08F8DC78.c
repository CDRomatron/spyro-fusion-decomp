struct VEnt {
    s16 delta;
    s16 idx;
    void (*fn)(void *, s32);
};
struct VObj {
    struct VEnt *vtbl;
};
struct Unk19804 { u8 pad[0xC]; s32 unkC; };
extern void *D_03000000[];
s32 sub_0801980C(struct VObj *);
void sub_08019840(struct VObj *);
void sub_08019810(struct VObj *);
struct Unk19804 *sub_08019804(struct VObj *);
s32 sub_0800026A(s32, s32);

void *sub_08F8DC78(s32 i)
{
    return D_03000000[i];
}

void sub_08016538(struct VObj *o)
{
    if (sub_0801980C(o) % 8 == 7) {
        struct VEnt *e = &o->vtbl[7];
        e->fn((u8 *)o + e->delta, sub_0801980C(o) - 7);
    } else {
        sub_08019840(o);
    }
}

void sub_0801657C(struct VObj *o)
{
    if (sub_0801980C(o) % 8 == 0) {
        struct VEnt *e = &o->vtbl[7];
        e->fn((u8 *)o + e->delta, sub_0801980C(o) + 7);
    } else {
        sub_08019810(o);
    }
}

void sub_080165B4(struct VObj *o)
{
    struct VEnt *e = &o->vtbl[7];
    e->fn((u8 *)o + e->delta, sub_0800026A(sub_0801980C(o) + 8, sub_08019804(o)->unkC));
}
