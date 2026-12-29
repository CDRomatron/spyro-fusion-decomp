typedef struct { s32 x, y, z; } Vec3;
typedef struct { s32 x, y; } Pair;
struct VEnt { s16 adj; s16 pad2; Vec3 (*fn)(void *); };
extern void sub_080278E0(u8 *);
extern void updatePlayerHorizontalMovement(u8 *, Vec3 *);
extern void sub_08026FFC(u8 *);
extern void sub_0802709C(u8 *);
extern void sub_08027A20(u8 *, Vec3 *);
extern Pair sub_08027AF4(u8 *);
extern void sub_0802AF90(s32);
extern void sub_08030F80(u8 *);

static inline Vec3 vcall(u8 *p) { struct VEnt *e = (struct VEnt *)(*(u8 **)p + 0xC8); return e->fn(p + e->adj); }

void sub_08027CE4(u8 *o) {
    Vec3 v;
    v = vcall(o);
    if (*(u8 *)(o + 0x256) != 0) {
        sub_080278E0(o);
    } else {
        Pair *dst;
        updatePlayerHorizontalMovement(o, &v);
        sub_08026FFC(o);
        sub_0802709C(o);
        sub_08027A20(o, &v);
        dst = (Pair *)(o + 0x1E4);
        *dst = sub_08027AF4(o);
    }
    sub_0802AF90((s32)(o + 0x258));
    sub_0802AF90((s32)(o + 0x294));
    sub_08030F80(o);
}
