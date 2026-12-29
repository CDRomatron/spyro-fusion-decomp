
struct VtEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VtEntry *vt; };
struct State { s32 f0; s32 next; s32 f8; s32 fC; struct VObj *obj; };
extern u8 gInput[];
extern u8 D_080D7F6C[];
void updateInput(u8 *);
s32 allocateObject(s32);
struct VObj *initMenu(s32, u8 *);
void sub_08013944(struct State *s) {
    if (s->obj != NULL) {
        struct VtEntry *e = &s->obj->vt[1];
        e->fn((u8 *)s->obj + e->delta, 3);
        s->obj = NULL;
    }
    updateInput(gInput);
    s->obj = initMenu(allocateObject(0x38), D_080D7F6C);
    s->next = 7;
}

s32 getGameProgress(void);
void sub_0801483C(s32, s32);
struct VObj *sub_08009B44(s32, s32);
void sub_08013984(struct State *s, s32 arg1) {
    sub_0801483C(getGameProgress(), arg1);
    if (s->obj != NULL) {
        struct VtEntry *e = &s->obj->vt[1];
        e->fn((u8 *)s->obj + e->delta, 3);
        s->obj = NULL;
    }
    updateInput(gInput);
    s->obj = sub_08009B44(allocateObject(0x58), arg1);
    s->next = 0xB;
}

void setCurrentLevelIndex(s32, s32);
void loadRequestedScreen(void *);
void sub_0801392C(void *a, s32 b) {
    setCurrentLevelIndex(getGameProgress(), b);
    loadRequestedScreen(a);
}
