struct VEnt {
    s16 delta;
    s16 idx;
    void (*fn)(void *, s32);
};
struct VObj {
    struct VEnt *vtbl;
};
s32 getSelectedMenuButton(struct VObj *);
void sub_08019840(struct VObj *);

void moveKeyboardCursorRight(struct VObj *o)
{
    if (getSelectedMenuButton(o) % 8 == 7) {
        struct VEnt *e = &o->vtbl[7];
        e->fn((u8 *)o + e->delta, getSelectedMenuButton(o) - 7);
    } else {
        sub_08019840(o);
    }
}
