struct VtEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VtEntry *vt; };
struct State { s32 f0; s32 next; s32 f8; s32 fC; struct VObj *obj; };
extern u8 gInput[];
extern u8 D_080D7C4C[];
void updateInput(u8 *);
s32 allocateObject(s32);
struct VObj *initMenu(s32, u8 *);
void sub_08013D40(struct State *s) {
    if (s->obj != NULL) {
        struct VtEntry *e = &s->obj->vt[1];
        e->fn((u8 *)s->obj + e->delta, 3);
        s->obj = NULL;
    }
    updateInput(gInput);
    s->obj = initMenu(allocateObject(0x38), D_080D7C4C);
    s->next = 0x10;
    s->f8 = 0;
}
