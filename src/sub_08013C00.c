struct VtEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VtEntry *vt; };
struct State { s32 f0; s32 next; s32 f8; s32 fC; struct VObj *obj; };
extern u8 D_02006C04[];
void sub_08017A94(u8 *);
s32 sub_08036DBC(s32);
struct VObj *sub_08015210(s32, s32);
void sub_08013C00(struct State *s, s32 a1) {
    if (s->obj != NULL) {
        struct VtEntry *e = &s->obj->vt[1];
        e->fn((u8 *)s->obj + e->delta, 3);
        s->obj = NULL;
    }
    sub_08017A94(D_02006C04);
    s->obj = sub_08015210(sub_08036DBC(0x40), a1);
    s->next = 0xD;
}
