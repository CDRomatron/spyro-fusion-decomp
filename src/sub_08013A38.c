struct VtEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VtEntry *vt; };
struct State { s32 f0; s32 next; s32 f8; s32 fC; struct VObj *obj; };
extern u8 D_02006C04[];
extern u8 D_080D7DDC[];
void sub_08017A94(u8 *);
s32 sub_08036DBC(s32);
struct VObj *sub_08028EE8(s32, u8 *);
void sub_08013A38(struct State *s) {
    if (s->obj != NULL) {
        struct VtEntry *e = &s->obj->vt[1];
        e->fn((u8 *)s->obj + e->delta, 3);
        s->obj = NULL;
    }
    sub_08017A94(D_02006C04);
    s->obj = sub_08028EE8(sub_08036DBC(0xF8), D_080D7DDC);
    s->next = 10;
}
