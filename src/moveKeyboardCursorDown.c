struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VEntry *vt; };
struct Unk19804 { u8 pad[0xC]; s32 unkC; };
s32 getSelectedMenuButton(void *);
struct Unk19804 *getMenuButtons(void *);
s32 modulo(s32, s32);
void sub_08019810(void *);

void moveKeyboardCursorLeft(struct VObj *o) {
    if (getSelectedMenuButton(o) % 8 == 0) {
        struct VEntry *e = &o->vt[7];
        e->fn((u8 *)o + e->delta, getSelectedMenuButton(o) + 7);
    } else {
        sub_08019810(o);
    }
}

void moveKeyboardCursorDown(struct VObj *o) {
    struct VEntry *e = &o->vt[7];
    u8 *self = (u8 *)o + e->delta;
    s32 a = getSelectedMenuButton(o);
    s32 m = getMenuButtons(o)->unkC;
    a += 8;
    e->fn(self, modulo(a, m));
}

void moveKeyboardCursorUp(struct VObj *o) {
    struct VEntry *v;
    s32 n = getSelectedMenuButton(o) - 8;
    if (n < 0) n += getMenuButtons(o)->unkC;
    v = o->vt;
    v[7].fn((u8 *)o + v[7].delta, n);
}
