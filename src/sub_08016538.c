struct VEnt {
    s16 delta;
    s16 idx;
    void (*fn)(void *, s32);
};
struct VObj {
    struct VEnt *vtbl;
};
s32 sub_0801980C(struct VObj *);
void sub_08019840(struct VObj *);

void sub_08016538(struct VObj *o)
{
    if (sub_0801980C(o) % 8 == 7) {
        struct VEnt *e = &o->vtbl[7];
        e->fn((u8 *)o + e->delta, sub_0801980C(o) - 7);
    } else {
        sub_08019840(o);
    }
}
