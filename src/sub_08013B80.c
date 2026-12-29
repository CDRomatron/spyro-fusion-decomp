struct VtEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VtEntry *vt; };
struct State { s32 f0; s32 next; s32 f8; s32 fC; struct VObj *obj; };
extern u8 gInput[];
void updateInput(u8 *);
s32 allocateObject(s32);
struct VObj *initSoundSettingsMenu(s32);
void sub_08013B80(struct State *s) {
    if (s->obj != NULL) {
        struct VtEntry *e = &s->obj->vt[1];
        e->fn((u8 *)s->obj + e->delta, 3);
        s->obj = NULL;
    }
    updateInput(gInput);
    s->obj = initSoundSettingsMenu(allocateObject(0x50));
    s->next = 8;
    s->f8 = 0;
}
