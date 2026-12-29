struct VEnt {
    s16 delta;
    s16 idx;
    void (*fn)(void *, s32);
};
struct VObj {
    struct VEnt *vtbl;
};
struct Unk19804 { u8 pad[0xC]; s32 unkC; };
extern void *D_0805DF80[];
s32 getSelectedMenuButton(struct VObj *);
void sub_08019840(struct VObj *);
void sub_08019810(struct VObj *);
struct Unk19804 *getMenuButtons(struct VObj *);
s32 modulo(s32, s32);

void *getKeyboardKeyLabel(s32 i)
{
    return D_0805DF80[i];
}

void moveKeyboardCursorRight(struct VObj *o)
{
    if (getSelectedMenuButton(o) % 8 == 7) {
        struct VEnt *e = &o->vtbl[7];
        e->fn((u8 *)o + e->delta, getSelectedMenuButton(o) - 7);
    } else {
        sub_08019840(o);
    }
}

void moveKeyboardCursorLeft(struct VObj *o)
{
    if (getSelectedMenuButton(o) % 8 == 0) {
        struct VEnt *e = &o->vtbl[7];
        e->fn((u8 *)o + e->delta, getSelectedMenuButton(o) + 7);
    } else {
        sub_08019810(o);
    }
}

void moveKeyboardCursorDown(struct VObj *o)
{
    struct VEnt *e = &o->vtbl[7];
    e->fn((u8 *)o + e->delta, modulo(getSelectedMenuButton(o) + 8, getMenuButtons(o)->unkC));
}
