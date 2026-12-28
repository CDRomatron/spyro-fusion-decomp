/* sub_08F6C0AC */
extern s32 sub_08F6D44A(s32, s32);
u16 sub_08F6C0AC(s32 *seed, u32 n) {
    *seed = *seed * 0x41C64E6D + 0x3039;
    return sub_08F6D44A((u32)(*seed << 12) >> 16, n);
}

/* shared vtable layout */
struct VEntry { s16 delta; s16 idx; void *fn; };
struct VObj { struct VEntry *vt; };
struct Unk19804 { u8 pad[0xC]; s32 unkC; };
s32 sub_0801980C(void *);
struct Unk19804 *sub_08019804(void *);
s32 sub_0800026A(s32, s32);
void sub_08019810(void *);

void sub_080165F4(struct VObj *o) {
    struct VEntry *v;
    s32 n = sub_0801980C(o) - 8;
    if (n < 0) n += sub_08019804(o)->unkC;
    v = o->vt;
    ((void (*)(void *, s32))v[7].fn)((u8 *)o + v[7].delta, n);
}

void sub_080165B4(struct VObj *o) {
    struct VEntry *v = o->vt;
    u8 *self = (u8 *)o + v[7].delta;
    s32 a = sub_0801980C(o);
    s32 m = sub_08019804(o)->unkC;
    a += 8;
    ((void (*)(void *, s32))v[7].fn)(self, sub_0800026A(a, m));
}

void sub_0801657C(struct VObj *o) {
    struct VEntry *v;
    if (sub_0801980C(o) % 8 == 0) {
        v = o->vt;
        ((void (*)(void *, s32))v[7].fn)((u8 *)o + v[7].delta, sub_0801980C(o) + 7);
    } else {
        sub_08019810(o);
    }
}
