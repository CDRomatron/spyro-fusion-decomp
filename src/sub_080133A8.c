
struct VtEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VtEntry *vt; };
struct State { s32 f0; s32 next; s32 f8; s32 fC; struct VObj *obj; };
extern u8 gInput[];
s32 getGameProgress(void);
void updateInput(u8 *);
s32 allocateObject(s32);
struct VObj *sub_08015210(s32, s32);
void sub_08013C00(struct State *s, s32 arg1) {
    if (s->obj != NULL) {
        struct VtEntry *e = &s->obj->vt[1];
        e->fn((u8 *)s->obj + e->delta, 3);
        s->obj = NULL;
    }
    updateInput(gInput);
    s->obj = sub_08015210(allocateObject(0x40), arg1);
    s->next = 0xD;
}

void sub_080133E8(struct State *s) {
    if (s->obj != NULL) {
        struct VtEntry *e = &s->obj->vt[1];
        e->fn((u8 *)s->obj + e->delta, 3);
        s->obj = NULL;
    }
    updateInput(gInput);
    s->next = 0x15;
}

extern s32 gWorldLevelCounts[];
s32 getCurrentWorld(s32);
u8 *getLevelInCurrentWorld(s32, s32);
s32 sub_080133A8(s32 arg0) {
    s32 r = 0;
    s32 i;
    for (i = 0; i < gWorldLevelCounts[getCurrentWorld(getGameProgress())]; i++) {
        if (*(s32 *)(getLevelInCurrentWorld(getGameProgress(), i) + 8) == 7) {
            r = i;
            break;
        }
    }
    return r;
}

struct Pair { s32 id; s32 val; };
extern struct Pair gWorldLevelMessageTable[][18];
s32 findWorldLevelMessageIndex(void *self, s32 row, s32 id) {
    s32 i = 0;
    s32 r = -1;
    for (; gWorldLevelMessageTable[row][i].id != -1; i++) {
        if (gWorldLevelMessageTable[row][i].id == id) {
            r = i;
            break;
        }
    }
    return r;
}
