typedef struct { s32 a; s32 b; s32 c; } Vec3i;
extern Vec3i D_0803C934;
extern void sub_08000310(void *, s32);
extern void setInterpPosition(void *, Vec3i *);

struct VEnt1 { s16 adj; s16 pad; void (*fn)(void *); };
struct VEnt2 { s16 adj; s16 pad; void (*fn)(void *, s32); };

static inline void VSet(u8 *p, s32 a) {
    struct VEnt2 *e = (struct VEnt2 *)(*(u8 **)(p + 0x30) + 0x18);
    e->fn(p + e->adj, a);
}
static inline void VSelf(u8 *p) {
    struct VEnt1 *e = (struct VEnt1 *)(*(u8 **)p + 0xD8);
    e->fn(p + e->adj);
}

void sub_08003C54(u8 *o, s32 arg1)
{
    u8 **e;
    u8 **v;
    Vec3i t;
    *(s32 *)(o + 0x204) = 0;
    if (arg1 > *(s32 *)(o + 0x1DC)) {
        if (e) {
            e = (u8 **)(o + 0x1C0);
            VSet(*e, 0);
        } else {
            e = (u8 **)(o + 0x1C0);
            VSet(*e, 0);
        }
    } else if (arg1 < *(s32 *)(o + 0x1DC)) {
        e = (u8 **)(o + 0x1C0);
        VSet(*e, 1);
    } else {
        VSelf(o);
        e = (u8 **)(o + 0x1C0);
    }
    t = D_0803C934;
    v = (u8 **)(o + 0x1BC);
    setInterpPosition(*v, &t);
    if (*(*e + 0x28) != 0)
        sub_08000310(*v, -*(s32 *)(*v + 0x14));
}
