extern void sub_0800027C(void *, s32, s32);
extern void sub_080122C0(void *);
extern void sub_08036DB4();

typedef struct { u8 pad[8]; s16 delta; s16 idx; s32 fn; } VEntry;

static inline void Call(u8 *p) {
    VEntry *v = *(VEntry **)p;
    sub_0800027C(p + v->delta, 3, v->fn);
}

void sub_080113A8(u8 *o, s32 arg1) {
    u8 *p;

    p = *(u8 **)(o + 0);
    if (p) Call(p);
    sub_080122C0(*(u8 **)(o + 8));
    if (*(u8 **)(o + 8)) Call(*(u8 **)(o + 8));
    sub_080122C0(*(u8 **)(o + 0xC));
    if (*(u8 **)(o + 0xC)) Call(*(u8 **)(o + 0xC));
    sub_080122C0(*(u8 **)(o + 0x10));
    if (*(u8 **)(o + 0x10)) Call(*(u8 **)(o + 0x10));
    sub_080122C0(*(u8 **)(o + 0x14));
    if (*(u8 **)(o + 0x14)) Call(*(u8 **)(o + 0x14));
    sub_080122C0(*(u8 **)(o + 0x18));
    if (*(u8 **)(o + 0x18)) Call(*(u8 **)(o + 0x18));
    sub_080122C0(*(u8 **)(o + 0x1C));
    if (*(u8 **)(o + 0x1C)) Call(*(u8 **)(o + 0x1C));
    sub_080122C0(*(u8 **)(o + 0x20));
    if (*(u8 **)(o + 0x20)) Call(*(u8 **)(o + 0x20));
    sub_080122C0(*(u8 **)(o + 0x24));
    if (*(u8 **)(o + 0x24)) Call(*(u8 **)(o + 0x24));
    sub_080122C0(*(u8 **)(o + 0x28));
    if (*(u8 **)(o + 0x28)) Call(*(u8 **)(o + 0x28));
    sub_080122C0(*(u8 **)(o + 0x2C));
    if (*(u8 **)(o + 0x2C)) Call(*(u8 **)(o + 0x2C));
    sub_080122C0(*(u8 **)(o + 4));
    if (*(u8 **)(o + 4)) Call(*(u8 **)(o + 4));
    sub_080122C0(*(u8 **)(o + 0x30));
    if (*(u8 **)(o + 0x30)) Call(*(u8 **)(o + 0x30));
    if (arg1 & 1) sub_08036DB4(o);
}
