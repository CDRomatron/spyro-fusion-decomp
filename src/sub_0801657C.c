struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VEntry *vt; };
struct Unk19804 { u8 pad[0xC]; s32 unkC; };
s32 sub_0801980C(void *);
struct Unk19804 *sub_08019804(void *);
s32 sub_0800026A(s32, s32);
void sub_08019810(void *);

void sub_0801657C(struct VObj *o) {
    if (sub_0801980C(o) % 8 == 0) {
        struct VEntry *e = &o->vt[7];
        e->fn((u8 *)o + e->delta, sub_0801980C(o) + 7);
    } else {
        sub_08019810(o);
    }
}

void sub_080165B4(struct VObj *o) {
    struct VEntry *e = &o->vt[7];
    u8 *self = (u8 *)o + e->delta;
    s32 a = sub_0801980C(o);
    s32 m = sub_08019804(o)->unkC;
    a += 8;
    e->fn(self, sub_0800026A(a, m));
}

void sub_080165F4(struct VObj *o) {
    struct VEntry *v;
    s32 n = sub_0801980C(o) - 8;
    if (n < 0) n += sub_08019804(o)->unkC;
    v = o->vt;
    v[7].fn((u8 *)o + v[7].delta, n);
}
