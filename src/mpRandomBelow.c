extern s32 sub_08F8F276(s32, s32);
u16 mpRandomBelow(s32 *seed, s32 n) {
    *seed = *seed * 0x41C64E6D + 0x3039;
    return sub_08F8F276((u32)(*seed << 12) >> 16, n);
}

struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VEntry *vt; };
s32 getSelectedMenuButton(void *);
void sub_08019840(void *);
void moveKeyboardCursorRight(struct VObj *o) {
    if (getSelectedMenuButton(o) % 8 == 7) {
        struct VEntry *e = &o->vt[7];
        e->fn((u8 *)o + e->delta, getSelectedMenuButton(o) - 7);
    } else {
        sub_08019840(o);
    }
}

typedef struct { s32 a, b; } Pair;
typedef struct { s32 pad; Pair p; } Ctr;
s32 getTextLabelPosition(s32);
void sub_0802D17C(u8 *, Pair *);

void sub_08015B7C(u8 *o) {
    Ctr *c; Pair *q; Pair v;
    c = *(Ctr **)(o + 0x18); v = c->p; v.b -= 1; c->p = v;
    c = *(Ctr **)(o + 0x1C); v = c->p; v.b -= 1; c->p = v;
    q = (Pair *)getTextLabelPosition(*(s32 *)(o + 0x28)); v = *q; v.b -= 1;
    sub_0802D17C(*(u8 **)(o + 0x28), &v);
    *(s32 *)(o + 0x44) -= 1;
}

void sub_08015B20(u8 *o) {
    Ctr *c; Pair *q; Pair v;
    c = *(Ctr **)(o + 0x18); v = c->p; v.b += 1; c->p = v;
    c = *(Ctr **)(o + 0x1C); v = c->p; v.b += 1; c->p = v;
    q = (Pair *)getTextLabelPosition(*(s32 *)(o + 0x28)); v = *q; v.b += 1;
    sub_0802D17C(*(u8 **)(o + 0x28), &v);
    *(s32 *)(o + 0x44) += 1;
}
