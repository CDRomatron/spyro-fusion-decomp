
struct VtEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VtEntry *vt; };
struct State { s32 f0; s32 next; s32 f8; s32 fC; struct VObj *obj; };
extern u8 D_02006C04[];
extern u8 D_080D7F6C[];
void sub_08017A94(u8 *);
s32 sub_08036DBC(s32);
struct VObj *sub_080192B8(s32, u8 *);
void sub_08013944(struct State *s) {
    if (s->obj != NULL) {
        struct VtEntry *e = &s->obj->vt[1];
        e->fn((u8 *)s->obj + e->delta, 3);
        s->obj = NULL;
    }
    sub_08017A94(D_02006C04);
    s->obj = sub_080192B8(sub_08036DBC(0x38), D_080D7F6C);
    s->next = 7;
}

s32 sub_08014F20(void);
void sub_0801483C(s32, s32);
struct VObj *sub_08009B44(s32, s32);
void sub_08013984(struct State *s, s32 arg1) {
    sub_0801483C(sub_08014F20(), arg1);
    if (s->obj != NULL) {
        struct VtEntry *e = &s->obj->vt[1];
        e->fn((u8 *)s->obj + e->delta, 3);
        s->obj = NULL;
    }
    sub_08017A94(D_02006C04);
    s->obj = sub_08009B44(sub_08036DBC(0x58), arg1);
    s->next = 0xB;
}

void sub_08014DA4(s32, s32);
void sub_08012C78(void *);
void sub_0801392C(void *a, s32 b) {
    sub_08014DA4(sub_08014F20(), b);
    sub_08012C78(a);
}
