typedef struct { u8 pad[0x18]; s16 delta; s16 pad2; s32 idx; } VTable;
typedef struct { VTable *vt; } VObj;
typedef struct { s32 f0; VObj **items; s32 cap; s32 count; } PtrArr;
extern void sub_08F8F284(void *, s32);
void sub_08F935B8(PtrArr *a) {
    s32 i;
    for (i = 0; i < a->count; i++) {
        VObj *o = a->items[i];
        sub_08F8F284((u8 *)o + o->vt->delta, o->vt->idx);
    }
}

struct Ent48 { s32 v[6]; s32 state; s32 rest[11]; };
struct Tbl { u8 pad[0x34]; struct Ent48 e[1]; };
u8 isCurrentLevelType0(struct Tbl *, s32);
void sub_08014CA8(struct Tbl *t, s32 i) {
    if (isCurrentLevelType0(t, i)) t->e[i].state = 2;
}

s32 sub_08014C8C(struct Tbl *t, s32 i) {
    s32 r = 0;
    if (t->e[i].state > 1) r = 1;
    return r;
}

void sub_08014C70(struct Tbl *t, s32 i, s32 j) {
    if (t->e[i].v[j] == 0) t->e[i].v[j] = 1;
}
