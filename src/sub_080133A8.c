
struct VtEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VtEntry *vt; };
struct State { s32 f0; s32 next; s32 f8; s32 fC; struct VObj *obj; };
extern u8 D_02006C04[];
s32 sub_08014F20(void);
void sub_08017A94(u8 *);
s32 sub_08036DBC(s32);
struct VObj *sub_08015210(s32, s32);
void sub_08013C00(struct State *s, s32 arg1) {
    if (s->obj != NULL) {
        struct VtEntry *e = &s->obj->vt[1];
        e->fn((u8 *)s->obj + e->delta, 3);
        s->obj = NULL;
    }
    sub_08017A94(D_02006C04);
    s->obj = sub_08015210(sub_08036DBC(0x40), arg1);
    s->next = 0xD;
}

void sub_080133E8(struct State *s) {
    if (s->obj != NULL) {
        struct VtEntry *e = &s->obj->vt[1];
        e->fn((u8 *)s->obj + e->delta, 3);
        s->obj = NULL;
    }
    sub_08017A94(D_02006C04);
    s->next = 0x15;
}

extern s32 D_080628C4[];
s32 sub_08014E0C(s32);
u8 *sub_08014CE8(s32, s32);
s32 sub_080133A8(s32 arg0) {
    s32 r = 0;
    s32 i;
    for (i = 0; i < D_080628C4[sub_08014E0C(sub_08014F20())]; i++) {
        if (*(s32 *)(sub_08014CE8(sub_08014F20(), i) + 8) == 7) {
            r = i;
            break;
        }
    }
    return r;
}

struct Pair { s32 id; s32 val; };
extern struct Pair D_080DBCD8[][18];
s32 sub_08013358(void *self, s32 row, s32 id) {
    s32 i = 0;
    s32 r = -1;
    for (; D_080DBCD8[row][i].id != -1; i++) {
        if (D_080DBCD8[row][i].id == id) {
            r = i;
            break;
        }
    }
    return r;
}
